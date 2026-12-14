// 功能：调整数据库分配块容量，普通块交给 sqlite3_realloc64，连接内存池的块则重新分配并复制。
// 名称：FUN_0002b920
// 地址：0x2b920
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void * FUN_0002b920(int param_1,void *param_2,uint param_3,int param_4)

{
  void *pvVar1;
  bool bVar2;

  if (param_2 == (void *)0x0) {
    pvVar1 = (void *)FUN_0001d5c0();
    return pvVar1;
  }
  if ((*(void **)(param_1 + 0x120) <= param_2) && (param_2 < *(void **)(param_1 + 0x124))) {
    bVar2 = param_4 == 0;
    if (param_4 == 0) {
      bVar2 = param_3 <= *(ushort *)(param_1 + 0x104);
    }
    if (bVar2) {
      return param_2;
    }
  }
  if (*(char *)(param_1 + 0x45) != '\0') {
    return (void *)0x0;
  }
  if ((param_2 < *(void **)(param_1 + 0x120)) || (*(void **)(param_1 + 0x124) <= param_2)) {
    pvVar1 = (void *)sqlite3_realloc64(param_2,param_4,param_3,param_4,param_4);
    if (pvVar1 == (void *)0x0) {
      if ((*(uint *)(param_1 + 0x44) & 0xffff00) != 0) {
        return (void *)0x0;
      }
      FUN_0001d574(param_1);
    }
  }
  else {
    pvVar1 = (void *)FUN_0001d5c0();
    if (pvVar1 != (void *)0x0) {
      memcpy(pvVar1,param_2,(uint)*(ushort *)(param_1 + 0x104));
      FUN_0001cfe0(param_1,param_2);
    }
  }
  return pvVar1;
}
