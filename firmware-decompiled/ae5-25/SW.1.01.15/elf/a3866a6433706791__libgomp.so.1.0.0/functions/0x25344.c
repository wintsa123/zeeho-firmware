// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00019d80、FUN_0001fe44、coprocessor_movefromRt、pthread_setspecific，操作全局量 DAT_000421d0、DAT_00042490，返回处理结果。
// 名称：FUN_00025344
// 地址：0x25344
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00025344(void)

{
  pthread_key_t __key;
  int iVar1;
  void *__pointer;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = FUN_00019d80(0x74);
  FUN_0001fe44(iVar1,0,&DAT_000421d0);
  __key = DAT_00042490;
  __pointer = (void *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(int *)((int)__pointer + 0x30) = iVar1;
  pthread_setspecific(__key,__pointer);
  return iVar1 + 0x48;
}
