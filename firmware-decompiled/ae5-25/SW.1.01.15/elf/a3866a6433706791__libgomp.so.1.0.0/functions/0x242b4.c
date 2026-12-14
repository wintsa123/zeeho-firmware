// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 coprocessor_movefromRt、FUN_00019d80、pthread_setspecific、FUN_00025384，操作全局量 DAT_00042490、LAB_000242ee，根据条件分支处理，返回处理结果。
// 名称：FUN_000242b4
// 地址：0x242b4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_000242b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  pthread_key_t __key;
  int *piVar1;
  void *__pointer;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __pointer = (void *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)((int)__pointer + 8) == 0) {
    puVar2 = *(undefined4 **)((int)__pointer + 0x3c);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_00019d80(0xc0);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = param_1;
      __key = DAT_00042490;
      *(undefined4 **)((int)__pointer + 0x3c) = puVar2;
      pthread_setspecific(__key,__pointer);
    }
    piVar1 = (int *)puVar2[3];
    if ((piVar1 != (int *)0x0) && (param_1 == *piVar1)) {
      puVar2[3] = 0;
      goto LAB_000242ee;
    }
  }
  piVar1 = (int *)FUN_00019d80(param_1 * 0x78 + 0x540);
  piVar1[0x20] = param_1;
  piVar1[0x30] = param_1;
  piVar1[0x31] = param_1;
  *piVar1 = param_1;
  piVar1[0x21] = 0;
  piVar1[0x140] = 0;
LAB_000242ee:
  piVar1[0xe] = (int)(piVar1 + 0x40);
  piVar1[1] = 8;
  piVar1[0x11] = 0;
  FUN_00025384(piVar1 + 0x40,0,param_1,8,param_4);
  piVar1[0x74] = (int)(piVar1 + 0x80);
  piVar1[0x4c] = 0;
  piVar1[0xb4] = (int)(piVar1 + 0xc0);
  piVar1[0xd] = (int)(piVar1 + param_1 * 0x1d + 0x14a);
  piVar1[0xf4] = (int)(piVar1 + 0x100);
  piVar1[0x94] = (int)(piVar1 + 0xa0);
  piVar1[0x10] = 0;
  piVar1[0xd4] = (int)(piVar1 + 0xe0);
  piVar1[0x134] = 0;
  piVar1[0xc] = 0;
  piVar1[0xf] = (int)(piVar1 + 0x60);
  piVar1[0x114] = (int)(piVar1 + 0x120);
  piVar1[param_1 * 0x1d + 0x14a] = (int)(piVar1 + 0xc);
  piVar1[0x141] = 0;
  piVar1[0x143] = 0;
  piVar1[0x144] = 0;
  piVar1[0x145] = 0;
  piVar1[0x146] = 0;
  piVar1[0x147] = 0;
  piVar1[0x148] = 0;
  piVar1[0x149] = 0;
  return piVar1;
}
