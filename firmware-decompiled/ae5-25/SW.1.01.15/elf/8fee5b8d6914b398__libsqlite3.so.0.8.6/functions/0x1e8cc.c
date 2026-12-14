// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00099574，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e8cc
// 地址：0x1e8cc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_0001e8cc(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined1 auStack_70 [96];
  int local_10;
  int iStack_c;

  bVar1 = false;
  if (*param_1 != 0) {
    iVar2 = (*DAT_00099574)(*param_2,auStack_70);
    if (iVar2 == 0) {
      return *(int *)(*param_1 + 0xc) != iStack_c || *(int *)(*param_1 + 8) != local_10;
    }
    bVar1 = true;
  }
  return bVar1;
}
