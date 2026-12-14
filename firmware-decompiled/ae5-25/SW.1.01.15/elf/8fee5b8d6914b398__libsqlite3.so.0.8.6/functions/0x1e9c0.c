// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0009955c、DAT_00099574，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e9c0
// 地址：0x1e9c0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e9c0(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_78 [48];
  int local_48;
  int iStack_44;

  if (param_3 != 0) {
    iVar1 = (*DAT_0009955c)(param_2,6);
    *param_4 = (uint)(iVar1 == 0);
    return 0;
  }
  iVar1 = (*DAT_00099574)(param_2,auStack_78);
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = (uint)((int)(uint)(local_48 == 0) <= iStack_44);
  }
  *param_4 = uVar2;
  return 0;
}
