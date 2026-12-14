// 功能：RTM_GETLINK 的 IPv6 接口导出回调：遍历网络设备并分批调用 inet6_fill_ifinfo 填充响应报文。
// 名称：inet6_dump_ifinfo
// 地址：0xc069e5a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet6_dump_ifinfo(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_2[10];
  iVar4 = param_2[0xb];
  if (iVar5 < 0x100) {
    do {
      iVar2 = 0;
      if (*(int *)(iVar5 * 4) != 0) {
        iVar3 = *(int *)(iVar5 * 4) + -0x220;
        if (iVar3 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = 0;
          do {
            if (((iVar4 <= iVar2) && (*(int *)(iVar3 + 0x1c4) != 0)) &&
               (iVar1 = inet6_fill_ifinfo(param_1,*(int *)(iVar3 + 0x1c4),
                                          *(undefined4 *)(*param_2 + 0x24),
                                          *(undefined4 *)(param_2[1] + 8),0x10,2), iVar1 < 0))
            goto LAB_c069e614;
            iVar2 = iVar2 + 1;
          } while ((*(int *)(iVar3 + 0x220) != 0) &&
                  (iVar3 = *(int *)(iVar3 + 0x220) + -0x220, iVar3 != 0));
        }
      }
      iVar5 = iVar5 + 1;
      iVar4 = 0;
    } while (iVar5 != 0x100);
  }
  else {
    iVar2 = 0;
  }
LAB_c069e614:
  param_2[10] = iVar5;
  param_2[0xb] = iVar2;
  return *(undefined4 *)(param_1 + 0x54);
}
