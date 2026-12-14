// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00033cfc、FUN_00033de6、memset、FUN_00033e48、FUN_00033dac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00033eb0
// 地址：0x33eb0
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00033eb0(int param_1,uint param_2)

{
  int iVar1;
  void *__s;
  size_t __n;
  uint uVar2;

  iVar1 = param_1;
  if ((param_1 != 0) && (uVar2 = *(uint *)(param_1 + 4), uVar2 < param_2)) {
    iVar1 = FUN_00033cfc(param_2);
    if (iVar1 != 0) {
      __n = param_2 - uVar2;
      __s = (void *)FUN_00033de6(iVar1,__n);
      memset(__s,0,__n);
      FUN_00033e48(iVar1,param_1);
    }
    FUN_00033dac(param_1);
  }
  return iVar1;
}
