// 功能：实现 tgammaf：处理相关业务逻辑；调用 block、__gammaf_r_finite、ABS、FUN_41f1b7b4、floorf，根据条件分支处理，返回处理结果。
// 名称：tgammaf
// 地址：0x41f1b464
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f1b4c2) */
/* WARNING: Removing unreachable block (ram,0x41f1b4c4) */
/* WARNING: Removing unreachable block (ram,0x41f1b4ce) */
/* WARNING: Removing unreachable block (ram,0x41f1b4d8) */

float tgammaf(float param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  float fVar3;
  int local_14;

  fVar2 = (float)__gammaf_r_finite(&local_14);
  if (((3.4028235e+38 < ABS(fVar2)) || (fVar2 == 0.0)) && (_LIB_VERSION != -1)) {
    if (param_1 == 0.0) {
      fVar2 = (float)FUN_41f1b7b4(param_1,param_1,0x96);
      return fVar2;
    }
    fVar3 = floorf(param_1);
    if ((fVar3 == param_1) && (param_1 < 0.0)) {
      fVar2 = (float)FUN_41f1b7b4(param_1,param_1,0x8d);
      return fVar2;
    }
    if (fVar2 != 0.0) {
      fVar2 = (float)FUN_41f1b7b4(param_1,param_1,0x8c);
      return fVar2;
    }
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
  }
  if (local_14 < 0) {
    fVar2 = -fVar2;
  }
  return fVar2;
}
