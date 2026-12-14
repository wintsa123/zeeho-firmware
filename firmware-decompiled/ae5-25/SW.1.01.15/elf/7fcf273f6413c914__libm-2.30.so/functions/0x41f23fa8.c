// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __lgamma_r_finite、expf64、ceil、FUN_41f2db98、roundl，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41f23fa8
// 地址：0x41f23fa8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f24122 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_41f23fa8(int *param_1)

{
  double dVar1;
  uint in_fpscr;
  uint uVar2;
  undefined4 uVar3;
  double in_d0;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined4 uVar8;
  double dVar9;
  double dVar10;
  int local_44;
  double local_40;

  uVar2 = in_fpscr & 0xfffffff;
  if ((int)(uVar2 | (uint)(in_d0 < 0.5) << 0x1f | (uint)(in_d0 == 0.5) << 0x1e |
           (uint)(0.5 <= in_d0) << 0x1d) < 0) {
    *param_1 = 0;
    __lgamma_r_finite(SUB84(in_d0 + 1.0,0),&local_40);
    dVar7 = expf64(in_d0 + 1.0);
    return SUB84(dVar7 / in_d0,0);
  }
  if (1.5 < in_d0) {
    if ((int)(uVar2 | (uint)(in_d0 < 6.5) << 0x1f | (uint)(in_d0 == 6.5) << 0x1e |
             (uint)(6.5 <= in_d0) << 0x1d) < 0) {
      *param_1 = 0;
      dVar7 = ceil(in_d0 - 1.5);
      uVar8 = (undefined4)((ulonglong)dVar7 >> 0x20);
      uVar3 = SUB84(in_d0 - dVar7,0);
      FUN_41f2db98(uVar3,uVar8,0,(int)(longlong)dVar7,&local_40);
      __lgamma_r_finite(uVar3,&local_44);
      dVar7 = expf64((double)CONCAT44(uVar8,uVar3));
      return SUB84((local_40 + 1.0) * (double)CONCAT44(uVar8,uVar3) * dVar7,0);
    }
    local_40 = 0.0;
    uVar2 = uVar2 | (uint)(in_d0 < 12.0) << 0x1f | (uint)(in_d0 == 12.0) << 0x1e |
            (uint)(12.0 <= in_d0) << 0x1d;
    if ((int)uVar2 < 0) {
      dVar5 = ceil(12.0 - in_d0);
      dVar7 = in_d0 + dVar5;
      dVar9 = dVar7 - dVar5;
      dVar10 = in_d0 - dVar9;
      FUN_41f2db98(SUB84(dVar9,0),(int)((ulonglong)dVar9 >> 0x20),SUB84(dVar10,0),
                   (int)(longlong)dVar5,&local_40);
    }
    else {
      dVar9 = 1.0;
      dVar10 = 0.0;
      dVar7 = in_d0;
    }
    dVar1 = local_40;
    dVar4 = roundl(dVar7);
    dVar5 = frexpl(dVar7,&local_44);
    uVar2 = uVar2 & 0xfffffff | (uint)(dVar5 < 0.7071067811865476) << 0x1f |
            (uint)(dVar5 == 0.7071067811865476) << 0x1e |
            (uint)(0.7071067811865476 <= dVar5) << 0x1d;
    if ((int)uVar2 < 0) {
      dVar5 = dVar5 + dVar5;
      local_44 = local_44 + -1;
    }
    *param_1 = local_44 * (int)(longlong)dVar4;
    dVar5 = pow(dVar5,dVar7);
    dVar6 = (double)VectorSignedToFloat(local_44,(byte)(uVar2 >> 0x16) & 3);
    dVar4 = exp2(dVar6 * (dVar7 - dVar4));
    dVar6 = expf64(-dVar7);
    dVar9 = (dVar5 * dVar4 * dVar6 * SQRT(6.283185307179586 / dVar7)) / dVar9;
    dVar5 = logf64(dVar7);
    dVar4 = dVar7 * dVar7;
    dVar7 = expm1f64((dVar5 * dVar10 - dVar1) +
                     (((((-0.0019175269175269176 / dVar4 + 0.0008417508417508417) / dVar4 -
                        0.0005952380952380953) / dVar4 + 0.0007936507936507937) / dVar4 -
                      0.002777777777777778) / dVar4 + 0.08333333333333333) / dVar7);
    return SUB84(dVar9 + dVar9 * dVar7,0);
  }
  *param_1 = 0;
  __lgamma_r_finite(&local_40);
  dVar7 = expf64(in_d0);
  return SUB84(dVar7,0);
}
