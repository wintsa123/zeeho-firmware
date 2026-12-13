// 功能：功能未能确认；可见对 operator_new、malloc 的调用。
// 名称：AlignedMalloc
// 地址：0x410b2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AlignedMalloc(unsigned int, unsigned int) */

uint webrtc::AlignedMalloc(uint param_1,uint param_2)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;

  if ((param_2 == 0) || ((param_2 - 1 & param_2) != 0)) {
    uVar3 = 0;
  }
  else {
    puVar1 = operator_new(8);
    pvVar2 = malloc(param_1 + 3 + param_2);
    puVar1[1] = (uint)pvVar2;
    if (pvVar2 == (void *)0x0) {
      operator_delete(puVar1,8);
      uVar3 = 0;
    }
    else {
      uVar3 = (int)pvVar2 + param_2 + 3 & -param_2;
      *puVar1 = uVar3;
      *(uint **)(uVar3 - 4) = puVar1;
    }
  }
  return uVar3;
}
