// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_blob_read、sqlite3_blob_close，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00056fac
// 地址：0x56fac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00056fac(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x30);
  if (0xfff < iVar2) {
    iVar2 = 0x1000;
  }
  iVar1 = sqlite3_blob_read(*(undefined4 *)(param_1 + 0x34),
                            *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x30),iVar2);
  if (iVar1 == 0) {
    iVar2 = iVar2 + *(int *)(param_1 + 0x30);
    *(int *)(param_1 + 0x30) = iVar2;
    puVar3 = (undefined4 *)(iVar2 + *(int *)(param_1 + 0x28));
    *puVar3 = 0;
    puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar3[3] = 0;
    puVar3[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    if (*(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x2c)) {
      sqlite3_blob_close(*(undefined4 *)(param_1 + 0x34));
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
  }
  return iVar1;
}
