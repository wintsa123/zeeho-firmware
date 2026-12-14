// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00017998、strlen、FUN_0001d698、memcpy、FUN_0001e434，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e600
// 地址：0x1e600
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001e600(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  void *pvVar4;
  undefined4 *__dest;
  undefined4 *puVar5;
  undefined1 auStack_1c [4];

  iVar2 = FUN_00017998(param_1 + 0x16c,param_2,auStack_1c);
  bVar1 = true;
  puVar5 = (undefined4 *)0x0;
  if (iVar2 != 0) {
    puVar5 = *(undefined4 **)(iVar2 + 8);
    bVar1 = puVar5 == (undefined4 *)0x0;
  }
  if (param_3 == 0) {
    bVar1 = false;
  }
  if (bVar1) {
    if (param_2 == (char *)0x0) {
      sVar3 = 0;
    }
    else {
      sVar3 = strlen(param_2);
      sVar3 = sVar3 & 0x3fffffff;
    }
    puVar5 = (undefined4 *)FUN_0001d698(param_1);
    if (puVar5 != (undefined4 *)0x0) {
      __dest = puVar5 + 0xf;
      *puVar5 = __dest;
      puVar5[5] = __dest;
      puVar5[10] = __dest;
      *(undefined1 *)(puVar5 + 1) = 1;
      *(undefined1 *)(puVar5 + 6) = 2;
      *(undefined1 *)(puVar5 + 0xb) = 3;
      pvVar4 = memcpy(__dest,param_2,sVar3);
      *(undefined1 *)((int)pvVar4 + sVar3) = 0;
      iVar2 = FUN_0001e434(param_1 + 0x16c,*puVar5,puVar5);
      if (iVar2 != 0) {
        if ((*(uint *)(param_1 + 0x44) & 0xffff00) == 0) {
          FUN_0001d574(param_1,iVar2);
        }
        FUN_0001cfe0(param_1);
        return (undefined4 *)0x0;
      }
    }
  }
  return puVar5;
}
