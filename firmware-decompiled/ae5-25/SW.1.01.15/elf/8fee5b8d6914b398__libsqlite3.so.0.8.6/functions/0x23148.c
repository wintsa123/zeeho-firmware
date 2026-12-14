// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00099598，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023148
// 地址：0x23148
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00023148(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  int iStack_30;
  int iStack_2c;
  int local_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (-1 < *(int *)(*(int *)(param_1 + 0x1c) + 0xc)) {
    uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iStack_2c = param_3 >> 0x1f;
    local_34 = 0;
    local_36 = 0;
    iStack_24 = param_4 >> 0x1f;
    local_38 = param_2;
    iStack_30 = param_3;
    local_28 = param_4;
    iVar1 = (*DAT_00099598)(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc),0xd,&local_38);
    if (iVar1 == -1) {
      return 5;
    }
  }
  return 0;
}
