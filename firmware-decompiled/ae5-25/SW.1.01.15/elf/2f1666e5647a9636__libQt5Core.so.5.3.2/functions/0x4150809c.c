// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150aea8、FUN_41509fea、FUN_415069cc、FUN_41506e98、FUN_4150afbc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4150809c
// 地址：0x4150809c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150809c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 auStack_24 [2];
  undefined4 local_1c [2];

  local_28 = param_4;
  auStack_24[0] = param_3;
  FUN_4150aea8(param_1 + 4);
  iVar2 = *(int *)(param_1 + 4) + param_2 * 0x14 + *(int *)(*(int *)(param_1 + 4) + 0xc);
  uVar3 = *(undefined4 *)(iVar2 + 0x10);
  iVar1 = FUN_41509fea(uVar3,auStack_24);
  if (iVar1 != 0) {
    local_1c[0] = 0;
    uVar3 = FUN_415069cc(uVar3,auStack_24,local_1c);
    local_28 = FUN_41506e98(param_1,uVar3,local_28);
  }
  FUN_4150afbc(iVar2 + 0x10,auStack_24,&local_28);
  return;
}
