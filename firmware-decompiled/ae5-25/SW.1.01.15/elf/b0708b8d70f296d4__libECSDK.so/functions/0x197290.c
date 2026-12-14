// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001989fc、FUN_0019a704、close，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00197290
// 地址：0x197290
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00197290(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 != (undefined4 *)0x0) {
    if (param_1[0x10] != 0) {
      iVar2 = param_1[0x6a];
      if ((iVar2 != param_2) || (iVar2 = 0, *(char *)((int)param_1 + 0x1b5) == '\0')) {
        FUN_001989fc(*param_1,param_2,param_3,iVar2,param_4);
        FUN_0019a704(*param_1,1);
        uVar1 = (*(code *)param_1[0x10])(param_1[0x11],param_2);
        FUN_0019a704(*param_1,0);
        return uVar1;
      }
      *(undefined1 *)((int)param_1 + 0x1b5) = 0;
    }
    FUN_001989fc(*param_1,param_2,param_3,0,param_4);
  }
  close(param_2);
  return 0;
}
