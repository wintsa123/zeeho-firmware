// 功能：实现 inverted：处理相关业务逻辑；调用 QMatrix4x4::inverted、FUN_41aee11e、memcpy、orthonormalInverse、FUN_41bb6236，操作全局量 LAB_41bb81ee、LAB_41bb80e2，根据条件分支处理，读写参数对象字段。
// 名称：inverted
// 地址：0x41bb8080
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41bb8394 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* QMatrix4x4::inverted(bool*) const */

bool * QMatrix4x4::inverted(bool *param_1)

{
  float *in_r1;
  undefined1 *in_r2;
  undefined1 uVar1;
  float fVar2;
  double in_d0;
  undefined4 extraout_s2;
  float fVar3;
  undefined4 extraout_s3;
  float fVar4;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined8 extraout_d4;
  float fVar5;
  undefined8 extraout_d4_00;
  undefined8 extraout_d5;
  float fVar6;
  undefined8 extraout_d5_00;
  undefined8 extraout_d6;
  float fVar7;
  undefined8 extraout_d6_00;
  float extraout_s14;
  undefined4 extraout_s14_00;
  float fVar8;
  undefined4 extraout_s15;
  double dVar9;
  double dVar10;
  float local_b0 [5];
  float local_9c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;

  fVar2 = in_r1[0x10];
  if (fVar2 == 0.0) {
    if (in_r2 == (undefined1 *)0x0) goto LAB_41bb81ee;
    uVar1 = 1;
  }
  else {
    if (fVar2 == 1.4013e-45) {
      FUN_41aee11e(local_b0);
      local_80 = in_r1[0xc];
      local_7c = in_r1[0xd];
      local_78 = in_r1[0xe];
      if (in_r2 != (undefined1 *)0x0) {
        *in_r2 = 1;
      }
      local_70 = 1.4013e-45;
LAB_41bb80e2:
      local_78 = -local_78;
      local_7c = -local_7c;
      local_80 = -local_80;
      memcpy(param_1,local_b0,0x44);
      return param_1;
    }
    if ((int)fVar2 < 4) {
      if (((*in_r1 != 0.0) && (in_r1[5] != 0.0)) && (in_r1[10] != 0.0)) {
        FUN_41aee11e(local_b0);
        local_70 = in_r1[0x10];
        local_b0[0] = 1.0 / *in_r1;
        local_9c = 1.0 / in_r1[5];
        local_88 = 1.0 / in_r1[10];
        local_80 = in_r1[0xc] * local_b0[0];
        local_7c = in_r1[0xd] * local_9c;
        local_78 = in_r1[0xe] * local_88;
        if (in_r2 != (undefined1 *)0x0) {
          *in_r2 = 1;
        }
        goto LAB_41bb80e2;
      }
    }
    else {
      if (((uint)fVar2 & 0xfffffff2) == 0) {
        if (in_r2 != (undefined1 *)0x0) {
          *in_r2 = 1;
        }
        orthonormalInverse();
        return param_1;
      }
      if ((int)fVar2 < 0x10) {
        FUN_41bb6236();
        FUN_41bb6146(local_b0,0,1,2,0,1,2);
        if (in_d0 != 0.0) {
          dVar9 = 1.0 / in_d0;
          FUN_41bb6110(local_b0,1,2,1,2);
          FUN_41bb6110(local_b0,0,2);
          FUN_41bb6110(local_b0,0,1);
          FUN_41bb6110(local_b0,1,2,0,2);
          FUN_41bb6110(local_b0,0,2);
          FUN_41bb6110(local_b0,0,1);
          FUN_41bb6110(local_b0,1,2);
          FUN_41bb6110(local_b0,0,2);
          FUN_41bb6110(local_b0,0,1);
          fVar8 = in_r1[0xd];
          fVar2 = in_r1[0x10];
          fVar3 = in_r1[0xc];
          fVar4 = in_r1[0xe];
          fVar6 = (float)((ulonglong)extraout_d5 >> 0x20);
          fVar5 = (float)((ulonglong)extraout_d4 >> 0x20);
          fVar7 = (float)((ulonglong)extraout_d6 >> 0x20);
          if (in_r2 != (undefined1 *)0x0) {
            *in_r2 = 1;
          }
          *(float *)param_1 = extraout_s7;
          param_1[0xc] = false;
          param_1[0xd] = false;
          param_1[0xe] = false;
          param_1[0xf] = false;
          param_1[0x1c] = false;
          param_1[0x1d] = false;
          param_1[0x1e] = false;
          param_1[0x1f] = false;
          param_1[0x2c] = false;
          param_1[0x2d] = false;
          param_1[0x2e] = false;
          param_1[0x2f] = false;
          *(float *)(param_1 + 4) = (float)extraout_d4;
          param_1[0x3c] = false;
          param_1[0x3d] = false;
          param_1[0x3e] = true;
          param_1[0x3f] = true;
          *(float *)(param_1 + 0x40) = fVar2;
          *(float *)(param_1 + 8) = fVar5;
          *(float *)(param_1 + 0x10) = (float)extraout_d5;
          *(float *)(param_1 + 0x14) = fVar6;
          *(float *)(param_1 + 0x18) = (float)extraout_d6;
          *(float *)(param_1 + 0x20) = fVar7;
          *(float *)(param_1 + 0x24) = extraout_s14;
          *(float *)(param_1 + 0x28) = (float)(in_d0 * dVar9);
          *(float *)(param_1 + 0x30) =
               (-((float)extraout_d5 * fVar8) + -(extraout_s7 * fVar3)) - fVar7 * fVar4;
          *(float *)(param_1 + 0x34) =
               (-(fVar6 * fVar8) + -((float)extraout_d4 * fVar3)) - extraout_s14 * fVar4;
          *(float *)(param_1 + 0x38) =
               (-((float)extraout_d6 * fVar8) + -(fVar5 * fVar3)) - (float)(in_d0 * dVar9) * fVar4;
          return param_1;
        }
        if (in_r2 != (undefined1 *)0x0) {
          *in_r2 = 0;
        }
        goto LAB_41bb81ee;
      }
      FUN_41bb6236();
      FUN_41bb61bc(local_b0);
      if (in_d0 != 0.0) {
        dVar10 = 1.0 / in_d0;
        FUN_41bb6146(local_b0,1,2,3,1,2,3);
        FUN_41bb6146(SUB84(in_d0,0),(int)((ulonglong)in_d0 >> 0x20),(float)(in_d0 * dVar10),local_b0
                     ,0,2,3,1,2,3);
        FUN_41bb6146(local_b0,0,1,3,1,2,3);
        FUN_41bb6146(local_b0,0,1,2,1,2,3);
        FUN_41bb6146(local_b0,1,2,3,0,2,3);
        FUN_41bb6146(local_b0,0,2,3,0,2,3);
        FUN_41bb6146(local_b0,0,1,3,0,2,3);
        FUN_41bb6146(local_b0,0,1,2,0,2,3);
        FUN_41bb6146(local_b0,1,2,3,0,1,3);
        FUN_41bb6146(local_b0,0,2,3,0,1,3);
        FUN_41bb6146(local_b0,0,1,3,0,1,3);
        FUN_41bb6146(local_b0,0,1,2,0,1,3);
        FUN_41bb6146(local_b0,1,2,3,0,1,2);
        dVar9 = in_d0 * dVar10;
        FUN_41bb6146(local_b0,0,2,3,0,1,2);
        FUN_41bb6146(local_b0,0,1,3,0,1,2);
        FUN_41bb6146(local_b0,0,1,2,0,1,2);
        fVar2 = in_r1[0x10];
        if (in_r2 != (undefined1 *)0x0) {
          *in_r2 = 1;
        }
        *(undefined4 *)param_1 = extraout_s2;
        *(float *)(param_1 + 0x40) = fVar2;
        *(undefined4 *)(param_1 + 4) = extraout_s3;
        *(undefined4 *)(param_1 + 8) = extraout_s4;
        *(undefined4 *)(param_1 + 0xc) = extraout_s5;
        *(undefined4 *)(param_1 + 0x10) = extraout_s6;
        *(undefined4 *)(param_1 + 0x14) = extraout_s7_00;
        *(int *)(param_1 + 0x18) = (int)extraout_d4_00;
        *(int *)(param_1 + 0x1c) = (int)((ulonglong)extraout_d4_00 >> 0x20);
        *(int *)(param_1 + 0x20) = (int)extraout_d5_00;
        *(int *)(param_1 + 0x24) = (int)((ulonglong)extraout_d5_00 >> 0x20);
        *(int *)(param_1 + 0x28) = (int)extraout_d6_00;
        *(int *)(param_1 + 0x2c) = (int)((ulonglong)extraout_d6_00 >> 0x20);
        *(float *)(param_1 + 0x30) = (float)-dVar9;
        *(undefined4 *)(param_1 + 0x34) = extraout_s14_00;
        *(undefined4 *)(param_1 + 0x38) = extraout_s15;
        *(float *)(param_1 + 0x3c) = (float)(-dVar9 * dVar10);
        return param_1;
      }
    }
    if (in_r2 == (undefined1 *)0x0) goto LAB_41bb81ee;
    uVar1 = 0;
  }
  *in_r2 = uVar1;
LAB_41bb81ee:
  FUN_41aee11e(param_1);
  return param_1;
}
