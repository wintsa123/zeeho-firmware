// 功能：实现 __libc_ifunc_impl_list：处理相关业务逻辑；调用 strcmp，使用字符串 "memcpy"，并访问全局量 DAT_41e61790，根据条件分支处理。
// 名称：__libc_ifunc_impl_list
// 地址：0x41e08198
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __libc_ifunc_impl_list(char *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = strcmp(param_1,"memcpy");
  if (iVar4 == 0) {
    *(undefined1 *)(param_2 + 2) = 1;
    uVar3 = DAT_41e61790;
    uVar2 = DAT_41e6178c;
    uVar1 = DAT_41e61788;
    *param_2 = "__memcpy_neon";
    param_2[1] = memcpy;
    param_2[3] = uVar1;
    param_2[4] = uVar2;
    param_2[5] = uVar3;
    return 2;
  }
  iVar4 = strcmp(param_1,"memchr");
  if (iVar4 == 0) {
    *param_2 = "__memchr_neon";
    param_2[1] = 0x41dcfb61;
    uVar3 = DAT_41e6179c;
    uVar2 = DAT_41e61798;
    uVar1 = DAT_41e61794;
    *(undefined1 *)(param_2 + 2) = 1;
    param_2[3] = uVar1;
    param_2[4] = uVar2;
    param_2[5] = uVar3;
    return 2;
  }
  return 0;
}
