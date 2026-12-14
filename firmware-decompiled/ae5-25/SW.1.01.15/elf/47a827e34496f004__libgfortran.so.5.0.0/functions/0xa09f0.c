// 功能：实现 _gfortran_adjustr_char4：处理相关业务逻辑；调用 memcpy，操作全局量 LAB_000a0a10，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_adjustr_char4
// 地址：0xa09f0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_adjustr_char4(int param_1,uint param_2,void *param_3)

{
  bool bVar1;
  size_t __n;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;

  if (param_2 == 0) {
    __n = 0;
  }
  else {
    piVar3 = (int *)((int)param_3 + param_2 * 4);
    uVar2 = param_2;
    do {
      piVar3 = piVar3 + -1;
      if (*piVar3 != 0x20) {
        __n = uVar2 << 2;
        uVar5 = param_2 - uVar2;
        goto LAB_000a0a10;
      }
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
    __n = 0;
    uVar5 = param_2;
LAB_000a0a10:
    bVar1 = uVar2 < param_2;
    param_2 = uVar5;
    if (bVar1) {
      puVar4 = (undefined4 *)(param_1 + -4);
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = 0x20;
      } while (uVar2 < uVar5);
    }
  }
  memcpy((void *)(param_1 + param_2 * 4),param_3,__n);
  return;
}
