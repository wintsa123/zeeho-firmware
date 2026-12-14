// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000450c4、memcpy、memset、FUN_00045168、FUN_000252fa，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a67d4
// 地址：0xa67d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000a67d4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  byte bVar1;
  size_t __n;
  int iVar2;
  void *__src;
  undefined1 auStack_40 [32];

  __n = FUN_000450c4();
  if (param_5 < 0x51) {
    iVar2 = -1;
  }
  else {
    __src = (void *)(param_4 + 0x51);
    bVar1 = *(byte *)(param_4 + 6);
    memcpy(auStack_40,__src,__n);
    memset(__src,0,__n);
    iVar2 = FUN_00045168(param_3,*(undefined4 *)(param_3 + 0x100),param_1,bVar1 & 7,param_4,param_5,
                         __src);
    if (iVar2 == 0) {
      iVar2 = FUN_000252fa(auStack_40,__src,__n);
      iVar2 = -(uint)(iVar2 != 0);
    }
    else {
      iVar2 = -1;
    }
    memcpy(__src,auStack_40,__n);
  }
  return iVar2;
}
