// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Get_Module，使用字符串 "pshinter"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002bf54
// 地址：0x2bf54
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bf54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x290);
  iVar4 = *(int *)(iVar2 + 0xb88);
  if ((iVar4 != 0) &&
     (iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x60),
     iVar2 = FT_Get_Module(*(undefined4 *)(iVar3 + 4),"pshinter",iVar2,iVar3,param_4), iVar2 != 0))
  {
    uVar1 = (**(code **)(iVar4 + 8))();
    *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x24) = uVar1;
  }
  return 0;
}
