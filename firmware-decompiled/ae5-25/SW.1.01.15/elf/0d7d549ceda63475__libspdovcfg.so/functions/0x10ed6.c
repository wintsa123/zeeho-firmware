// 功能：实现 MD5Final：处理相关业务逻辑；调用 memset、FUN_0001077c、memmove，根据条件分支处理，读写参数对象字段。
// 名称：MD5Final
// 地址：0x10ed6
// 组件：libspdovcfg.so
// 反编译器：Ghidra 12.2

void MD5Final(void *param_1,void *param_2)

{
  void *__s;
  size_t __n;
  uint uVar1;
  void *pvVar2;

  uVar1 = (*(uint *)((int)param_2 + 0x10) & 0x1ff) >> 3;
  pvVar2 = (void *)((int)param_2 + 0x18);
  __s = (void *)((int)pvVar2 + uVar1 + 1);
  *(undefined1 *)((int)pvVar2 + uVar1) = 0x80;
  if (0x3f - uVar1 < 8) {
    memset(__s,0,0x3f - uVar1);
    FUN_0001077c(param_2,pvVar2);
    __n = 0x38;
    __s = pvVar2;
  }
  else {
    __n = 0x37 - uVar1;
  }
  memset(__s,0,__n);
  *(undefined4 *)((int)param_2 + 0x50) = *(undefined4 *)((int)param_2 + 0x10);
  *(undefined4 *)((int)param_2 + 0x54) = *(undefined4 *)((int)param_2 + 0x14);
  FUN_0001077c(param_2,pvVar2);
  memmove(param_1,param_2,0x10);
  memset(param_2,0,0x58);
  return;
}
