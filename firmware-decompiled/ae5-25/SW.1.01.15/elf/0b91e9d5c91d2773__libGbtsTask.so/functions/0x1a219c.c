// 功能：实现 returnNumberOfScoConnection：处理相关业务逻辑；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：returnNumberOfScoConnection
// 地址：0x1a219c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a21ec) */

void returnNumberOfScoConnection(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x5d8);
  do {
    if (piVar1 == (int *)0x0) {
      return;
    }
    while ((piVar1[3] != 0 && (*(int *)(piVar1[3] + 0x24) == 0xc))) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}
