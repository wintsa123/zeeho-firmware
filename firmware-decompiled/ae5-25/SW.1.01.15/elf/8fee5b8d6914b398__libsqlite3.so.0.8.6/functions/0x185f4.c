// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000185f4
// 地址：0x185f4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000185f4(int param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint local_28;
  int iStack_24;
  undefined4 local_20;
  undefined4 auStack_1c [2];

  uVar2 = *(uint *)(param_1 + 0x90);
  iVar1 = (int)uVar2 >> 0x1f;
  if (((int)((iVar1 - param_4) - (uint)(uVar2 < param_3)) < 0 ==
       (SBORROW4(iVar1,param_4) != SBORROW4(iVar1 - param_4,(uint)(uVar2 < param_3)))) &&
     (2 < *(int *)*param_2)) {
    local_20 = 0;
    auStack_1c[0] = 0x1000;
    local_28 = param_3;
    iStack_24 = param_4;
    (*(code *)((int *)*param_2)[10])(param_2,6,auStack_1c);
    (**(code **)(*param_2 + 0x28))(param_2,5,&local_28);
    (**(code **)(*param_2 + 0x44))(param_2,*(code **)(*param_2 + 0x44),0,0,local_28,&local_20);
    (**(code **)(*param_2 + 0x48))(param_2,*(code **)(*param_2 + 0x48),0,0,local_20);
  }
  return;
}
