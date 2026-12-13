// 功能：功能未能确认；可见对 sqlite3_mutex_leave 的调用。
// 名称：sqlite3_bind_int64
// 地址：0x34c78
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_bind_int64(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar1 = FUN_00034994();
  if (iVar1 == 0) {
    iVar3 = param_2 * 0x28 + -0x28;
    puVar2 = (undefined4 *)(param_1[0x1d] + iVar3);
    if ((*(ushort *)(puVar2 + 2) & 0x2460) == 0) {
      *puVar2 = param_3;
      puVar2[1] = param_4;
      *(undefined2 *)(puVar2 + 2) = 4;
    }
    else {
      FUN_000279dc(puVar2,iVar3,param_3,param_4);
    }
    sqlite3_mutex_leave(*(undefined4 *)(*param_1 + 0xc));
  }
  return iVar1;
}
