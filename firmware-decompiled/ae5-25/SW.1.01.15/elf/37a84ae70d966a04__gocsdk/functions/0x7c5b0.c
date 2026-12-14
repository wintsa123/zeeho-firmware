// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007c434、memcpy、FUN_0007c53c，操作全局量 LAB_0007c600、LAB_0007c60c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007c5b0
// 地址：0x7c5b0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

uint FUN_0007c5b0(int *param_1,undefined4 *param_2,void *param_3,uint param_4)

{
  uint uVar1;
  void *__src;
  int iVar2;
  int iVar3;
  size_t __n;
  size_t __n_00;
  void *__src_00;

  if (param_3 == (void *)0x0 || param_1 == (int *)0x0) {
    return 0;
  }
  uVar1 = FUN_0007c434();
  iVar3 = *param_1;
  if (uVar1 < param_4) {
    param_4 = uVar1;
  }
  uVar1 = param_1[2] - iVar3;
  if (uVar1 < param_4) {
    iVar2 = param_1[3];
    __src_00 = (void *)param_1[5];
    __n_00 = iVar2 * (param_4 - uVar1);
    __n = iVar2 * uVar1;
    __src = (void *)(iVar3 * iVar2 + (int)__src_00);
    if (__n_00 == 0) goto LAB_0007c600;
    memcpy(param_3,__src,__n);
    memcpy((void *)((int)param_3 + __n),__src_00,__n_00);
    __src = param_3;
    if (param_2 == (undefined4 *)0x0) goto LAB_0007c60c;
  }
  else {
    __n = param_1[3] * param_4;
    __src = (void *)(iVar3 * param_1[3] + param_1[5]);
LAB_0007c600:
    if (param_2 == (undefined4 *)0x0) {
      memcpy(param_3,__src,__n);
      goto LAB_0007c60c;
    }
  }
  *param_2 = __src;
LAB_0007c60c:
  FUN_0007c53c(param_1,param_4);
  return param_4;
}
