// 功能：实现 gzflush：处理相关业务逻辑；调用 FUN_00017ff8、FUN_00017f38，操作全局量 LAB_000182b6，根据条件分支处理，读写参数对象字段。
// 名称：gzflush
// 地址：0x182ae
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 gzflush(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
LAB_000182b6:
    uVar1 = 0xffffffff;
  }
  else {
    if (((*(int *)(param_1 + 0x10) != 0x79b1) || (*(int *)(param_1 + 0x5c) != 0)) || (4 < param_2))
    {
      return 0xfffffffe;
    }
    if (*(int *)(param_1 + 0x58) != 0) {
      *(undefined4 *)(param_1 + 0x58) = 0;
      iVar2 = FUN_00017ff8(param_1,param_2,*(undefined4 *)(param_1 + 0x50),
                           *(undefined4 *)(param_1 + 0x54),param_4);
      if (iVar2 == -1) goto LAB_000182b6;
    }
    FUN_00017f38(param_1,param_2);
    uVar1 = *(undefined4 *)(param_1 + 0x5c);
  }
  return uVar1;
}
