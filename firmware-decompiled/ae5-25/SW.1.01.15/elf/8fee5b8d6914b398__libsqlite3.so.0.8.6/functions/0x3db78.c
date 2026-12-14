// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_realloc64、memset、FUN_0001c53c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003db78
// 地址：0x3db78
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0003db78(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  if (param_2 < *(int *)(param_1 + 0x18)) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x20) + param_2 * 4);
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x20) + param_2 * 4);
  }
  else {
    iVar5 = param_2 + 1;
    iVar1 = sqlite3_realloc64(*(undefined4 *)(param_1 + 0x20),param_2,iVar5 * 4,iVar5 * 4 >> 0x1f);
    if (iVar1 == 0) {
      *param_3 = 0;
      return 7;
    }
    memset((void *)(iVar1 + *(int *)(param_1 + 0x18) * 4),0,(iVar5 - *(int *)(param_1 + 0x18)) * 4);
    iVar3 = *(int *)(iVar1 + param_2 * 4);
    *(int *)(param_1 + 0x20) = iVar1;
    puVar4 = (undefined4 *)(iVar1 + param_2 * 4);
    *(int *)(param_1 + 0x18) = iVar5;
  }
  iVar1 = 0;
  if (iVar3 == 0) {
    if (*(char *)(param_1 + 0x2b) == '\x02') {
      uVar2 = FUN_0001c53c(0x8000,0);
      iVar1 = *(int *)(param_1 + 0x20);
      *puVar4 = uVar2;
      iVar3 = *(int *)(iVar1 + param_2 * 4);
      if (iVar3 == 0) {
        iVar1 = 7;
      }
      else {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x34))
                        (*(int **)(param_1 + 4),param_2,0x8000,*(undefined1 *)(param_1 + 0x2c),
                         puVar4);
      if (iVar1 == 8) {
        iVar1 = 0;
        *(byte *)(param_1 + 0x2e) = *(byte *)(param_1 + 0x2e) | 2;
        iVar3 = *(int *)(*(int *)(param_1 + 0x20) + param_2 * 4);
      }
      else {
        iVar3 = *(int *)(*(int *)(param_1 + 0x20) + param_2 * 4);
      }
    }
  }
  *param_3 = iVar3;
  return iVar1;
}
