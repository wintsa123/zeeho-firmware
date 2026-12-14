// 功能：实现 dbus_signature_iter_next：处理相关业务逻辑；调用 FUN_4201f64c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dbus_signature_iter_next
// 地址：0x4202920c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool dbus_signature_iter_next(int *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint local_c;

  bVar1 = *(byte *)(param_1 + 1);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    return false;
  }
  local_c = bVar1 & 2;
  if ((bVar1 & 2) == 0) {
    FUN_4201f64c(*param_1,&local_c);
    iVar3 = *param_1;
    *param_1 = iVar3 + local_c;
    cVar2 = *(char *)(iVar3 + local_c);
    if (cVar2 != '}' && cVar2 != ')') {
      return cVar2 != '\0';
    }
  }
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 1;
  return false;
}
