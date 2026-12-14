// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41e09438、ioctl、realloc、close、free，操作全局量 LAB_41e1ac0a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e1ab88
// 地址：0x41e1ab88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1ab88(undefined4 *param_1,uint *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  void *pvVar3;
  int __fd;
  uint uVar4;
  size_t local_28;
  void *local_24;

  if (param_3 < 0) {
    __fd = FUN_41e09438();
    if (__fd < 0) goto LAB_41e1ac0a;
  }
  else {
    __fd = param_3;
  }
  local_28 = 0;
  local_24 = (void *)0x0;
  iVar2 = ioctl(__fd,0x8912,&local_28);
  if ((iVar2 < 0) || (local_28 == 0)) {
    local_28 = 0x80;
  }
  pvVar3 = realloc(local_24,local_28);
  if ((pvVar3 != (void *)0x0) &&
     (local_24 = pvVar3, iVar2 = ioctl(__fd,0x8912,&local_28), sVar1 = local_28, -1 < iVar2)) {
    uVar4 = local_28 >> 5;
    if (param_3 != __fd) {
      close(__fd);
    }
    *param_2 = uVar4;
    pvVar3 = realloc(local_24,sVar1 & 0xffffffe0);
    *param_1 = pvVar3;
    return;
  }
  free(local_24);
  if (param_3 != __fd) {
    close(__fd);
  }
LAB_41e1ac0a:
  *param_2 = 0;
  *param_1 = 0;
  return;
}
