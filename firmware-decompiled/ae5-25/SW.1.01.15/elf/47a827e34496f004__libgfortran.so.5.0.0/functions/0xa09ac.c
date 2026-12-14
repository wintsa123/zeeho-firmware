// 功能：实现 _gfortran_adjustl_char4：处理相关业务逻辑；调用 memcpy，操作全局量 LAB_000a09da，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_adjustl_char4
// 地址：0xa09ac
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_adjustl_char4(void *param_1,uint param_2,int *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;

  if (param_2 == 0) {
    return;
  }
  uVar3 = 0;
  do {
    if (*param_3 != 0x20) {
      __n = (param_2 - uVar3) * 4;
      memcpy(param_1,param_3,__n);
      if (uVar3 == 0) {
        return;
      }
      goto LAB_000a09da;
    }
    uVar3 = uVar3 + 1;
    param_3 = param_3 + 1;
  } while (param_2 != uVar3);
  __n = 0;
LAB_000a09da:
  uVar2 = 0;
  puVar1 = (undefined4 *)((int)param_1 + __n);
  do {
    uVar2 = uVar2 + 1;
    *puVar1 = 0x20;
    puVar1 = puVar1 + 1;
  } while (uVar2 < uVar3);
  return;
}
