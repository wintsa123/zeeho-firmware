// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，操作全局量 LAB_00014908，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014878
// 地址：0x14878
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00014878(uint *param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;

  uVar6 = 0;
  *(undefined2 *)(*(int *)(param_2 + 0x540) + 0x872) = 0;
  *(undefined1 *)(*(int *)(param_2 + 0x540) + 0x874) = 0;
  uVar4 = param_1[1];
  uVar3 = 0xe - uVar4;
  if ((int)uVar3 < 1) {
    uVar3 = *param_1;
    uVar6 = 0;
  }
  else {
    if (uVar3 != 0x20) {
      uVar6 = *param_1 << (uVar3 & 0xff);
    }
    uVar3 = FUN_00099df8();
    uVar4 = param_1[1] + 0x20;
    *param_1 = uVar3;
  }
  uVar4 = uVar4 - 0xe;
  param_1[1] = uVar4;
  uVar3 = (uVar3 >> (uVar4 & 0xff) | uVar6) & 0x3fff;
  uVar1 = (ushort)uVar3;
  if (param_3 == 1) {
    if (0x3000 < uVar3) {
      if (0x3000 < uVar1) {
        *(undefined2 *)(*(int *)(param_2 + 0x540) + 0x872) = 0x3000;
        uVar4 = param_1[1];
      }
      goto LAB_00014908;
    }
  }
  else {
    if (param_3 != 2 && (param_3 != 0 && param_3 != 3)) goto LAB_00014908;
    if (0x1800 < uVar3) {
      uVar2 = uVar1;
      if (0x1800 < uVar1) {
        uVar4 = *(uint *)(param_2 + 0x540);
        uVar2 = 0x1800;
      }
      if (0x1800 < uVar1) {
        *(ushort *)(uVar4 + 0x872) = uVar2;
        uVar4 = param_1[1];
      }
      goto LAB_00014908;
    }
  }
  *(ushort *)(*(int *)(param_2 + 0x540) + 0x872) = uVar1;
  uVar4 = param_1[1];
LAB_00014908:
  uVar3 = 6 - uVar4;
  if ((int)uVar3 < 1) {
    uVar3 = *param_1;
    bVar5 = 0;
  }
  else {
    if (uVar3 == 0x20) {
      bVar5 = 0;
    }
    else {
      bVar5 = (byte)(*param_1 << (uVar3 & 0xff));
    }
    uVar3 = FUN_00099df8(param_1 + 2);
    uVar4 = param_1[1] + 0x20;
    *param_1 = uVar3;
  }
  param_1[1] = uVar4 - 6;
  bVar5 = ((byte)(uVar3 >> (uVar4 - 6 & 0xff)) | bVar5) & 0x3f;
  if (bVar5 < 0x32) {
    *(byte *)(*(int *)(param_2 + 0x540) + 0x874) = bVar5;
    return;
  }
  if (0x31 < bVar5) {
    *(undefined1 *)(*(int *)(param_2 + 0x540) + 0x874) = 0x31;
  }
  return;
}
