// 功能：实现 thunk_FUN_4202d33c：处理相关业务逻辑；调用 dbus_realloc、FUN_4202d308，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：thunk_FUN_4202d33c
// 地址：0x4202d698
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_4202d33c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (0x7ffffff7 < param_2) {
    return 0;
  }
  iVar1 = param_1[2];
  if (iVar1 + -7 <= param_2) {
    if (iVar1 < 0x40000000) {
      iVar2 = iVar1 * 2;
      if (iVar1 * 2 < param_2 + 8) {
        iVar2 = param_2 + 8;
      }
    }
    else {
      iVar2 = 0x7fffffff;
    }
    iVar1 = dbus_realloc(*param_1 - ((*(byte *)(param_1 + 3) & 0x3f) >> 3),iVar2);
    if (iVar1 == 0) {
      return 0;
    }
    param_1[2] = iVar2;
    *param_1 = iVar1 + ((*(byte *)(param_1 + 3) & 0x3f) >> 3);
    FUN_4202d308(param_1);
  }
  param_1[1] = param_2;
  *(undefined1 *)(*param_1 + param_2) = 0;
  return 1;
}
