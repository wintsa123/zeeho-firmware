// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、std::__throw_length_error、operator_new、memcpy、operator_delete，使用字符串 "vector::_M_default_append"，并访问全局量 LAB_00061600，根据条件分支处理。
// 名称：FUN_000614fc
// 地址：0x614fc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000614fc(undefined4 *param_1,uint param_2)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  void *__dest;
  void *pvVar4;
  uint uVar5;
  void *__src;
  uint uVar6;
  void *pvVar7;
  bool bVar8;
  bool bVar9;

  if (param_2 == 0) {
    return;
  }
  pvVar4 = (void *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)pvVar4 >> 5) * -0x55555555)) {
    uVar5 = param_2;
    do {
      if (pvVar4 != (void *)0x0) {
        memset(pvVar4,0,0x18);
        memset((void *)((int)pvVar4 + 0x18),0,0x18);
        memset((void *)((int)pvVar4 + 0x30),0,0x18);
        memset((void *)((int)pvVar4 + 0x48),0,0x18);
      }
      uVar5 = uVar5 - 1;
      pvVar4 = (void *)((int)pvVar4 + 0x60);
    } while (uVar5 != 0);
    param_1[1] = param_1[1] + param_2 * 0x60;
    return;
  }
  pvVar7 = (void *)*param_1;
  iVar1 = (int)pvVar4 - (int)pvVar7 >> 5;
  uVar5 = iVar1 * -0x55555555;
  if (iVar1 * 0x55555555 + 0x2aaaaaaU < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  if (uVar5 < param_2) {
    uVar6 = uVar5 + param_2;
  }
  else {
    uVar6 = iVar1 * 0x55555556;
  }
  bVar9 = 0x2aaaaa9 < uVar6;
  bVar8 = uVar6 == 0x2aaaaaa;
  if (uVar6 < 0x2aaaaab) {
    bVar9 = uVar6 <= uVar5;
    bVar8 = uVar5 == uVar6;
  }
  if (!bVar9 || bVar8) {
    if (uVar6 == 0) {
      uVar6 = 0;
      pvVar2 = (void *)0x0;
      goto LAB_00061600;
    }
    uVar6 = uVar6 * 0x60;
  }
  else {
    uVar6 = 0xffffffc0;
  }
  pvVar2 = operator_new(uVar6);
  pvVar4 = (void *)param_1[1];
  pvVar7 = (void *)*param_1;
LAB_00061600:
  if (pvVar7 == pvVar4) {
    pvVar4 = pvVar2;
  }
  else {
    __dest = pvVar2;
    __src = pvVar7;
    do {
      pvVar3 = (void *)0x0;
      if (__dest != (void *)0x0) {
        pvVar3 = memcpy(__dest,__src,0x60);
      }
      __src = (void *)((int)__src + 0x60);
      __dest = (void *)((int)pvVar3 + 0x60);
    } while (pvVar4 != __src);
    pvVar4 = (void *)((int)pvVar2 +
                     ((((uint)((int)pvVar4 - ((int)pvVar7 + 0x60)) >> 5) * 0x2aaaaab & 0x7ffffff) +
                     1) * 0x60);
  }
  pvVar7 = pvVar4;
  uVar5 = param_2;
  do {
    if (pvVar7 != (void *)0x0) {
      memset(pvVar7,0,0x18);
      memset((void *)((int)pvVar7 + 0x18),0,0x18);
      memset((void *)((int)pvVar7 + 0x30),0,0x18);
      memset((void *)((int)pvVar7 + 0x48),0,0x18);
    }
    uVar5 = uVar5 - 1;
    pvVar7 = (void *)((int)pvVar7 + 0x60);
  } while (uVar5 != 0);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = pvVar2;
  param_1[2] = (int)pvVar2 + uVar6;
  param_1[1] = (void *)((int)pvVar4 + param_2 * 0x60);
  return;
}
