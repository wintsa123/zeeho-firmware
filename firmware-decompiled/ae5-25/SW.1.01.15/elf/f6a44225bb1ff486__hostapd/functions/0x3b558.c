// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN_0003add0、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003b558
// 地址：0x3b558
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b558(undefined4 param_1,undefined1 param_2,void *param_3,size_t param_4)

{
  undefined4 *__ptr;
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;

  sVar3 = param_4;
  __ptr = malloc(param_4 + 6);
  uVar2 = 0;
  if (__ptr != (undefined4 *)0x0) {
    *(undefined1 *)(__ptr + 1) = param_2;
    *__ptr = 0x689f0000;
    *(char *)((int)__ptr + 5) = (char)param_4 + '\x02';
    memcpy((void *)((int)__ptr + 6),param_3,param_4);
    iVar1 = FUN_0003add0(param_1,0x1a,__ptr,param_4 + 6,sVar3);
    free(__ptr);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
