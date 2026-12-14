// 功能：IP getsockopt 入口：调用 do_ip_getsockopt 处理本地选项，未识别的选项转交 nf_getsockopt。
// 名称：ip_getsockopt
// 地址：0xc0657e6c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_getsockopt(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 *apuStack_28 [3];
  undefined4 uStack_1c;

  apuStack_28[0] = param_5;
  iVar1 = do_ip_getsockopt_constprop_0();
  if (iVar1 == -0x5c && param_3 != 9) {
    iVar1 = __get_user_4(param_5,*(int *)(((uint)apuStack_28 & 0xffffe000) + 8) + -1);
    if (iVar1 == 0) {
      apuStack_28[0] = &uStack_1c;
      uStack_1c = extraout_r2;
      iVar1 = nf_getsockopt(param_1,2,param_3,param_4);
      if (-1 < iVar1) {
        iVar1 = __put_user_4(param_5,*(int *)(((uint)apuStack_28 & 0xffffe000) + 8) + -1,uStack_1c);
      }
    }
    else {
      iVar1 = -0xe;
    }
  }
  return iVar1;
}
