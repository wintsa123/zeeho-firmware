// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00036092、memcpy、memset、FUN_00036138、FUN_00034316，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00029b0c
// 地址：0x29b0c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00029b0c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  byte bVar1;
  size_t __n;
  int iVar2;
  void *__src;
  undefined1 auStack_40 [32];

  __n = FUN_00036092();
  if (param_5 < 0x51) {
    iVar2 = -1;
  }
  else {
    __src = (void *)(param_4 + 0x51);
    bVar1 = *(byte *)(param_4 + 6);
    memcpy(auStack_40,__src,__n);
    memset(__src,0,__n);
    iVar2 = FUN_00036138(param_3,*(undefined4 *)(param_3 + 0x100),param_1,bVar1 & 7,param_4,param_5,
                         __src);
    if (iVar2 == 0) {
      iVar2 = FUN_00034316(auStack_40,__src,__n);
      iVar2 = -(uint)(iVar2 != 0);
    }
    else {
      iVar2 = -1;
    }
    memcpy(__src,auStack_40,__n);
  }
  return iVar2;
}
