// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_0001f6d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f894
// 地址：0x1f894
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined1 FUN_0001f894(int param_1)

{
  char cVar1;
  undefined1 uVar2;

  if (*(char *)(param_1 + 9) == '\0') {
    uVar2 = 0;
    if (*(char *)(*(int *)(param_1 + 4) + 0x11) != '\0') {
      if (*(char *)(*(int *)(param_1 + 4) + 0x12) == '\0') {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
  }
  else {
    FUN_0001f48c();
    if (*(char *)(*(int *)(param_1 + 4) + 0x11) == '\0') {
      cVar1 = *(char *)(param_1 + 9);
      uVar2 = 0;
    }
    else {
      cVar1 = *(char *)(param_1 + 9);
      if (*(char *)(*(int *)(param_1 + 4) + 0x12) == '\0') {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
    }
    if (cVar1 != '\0') {
      FUN_0001f6d0(param_1);
    }
  }
  return uVar2;
}
