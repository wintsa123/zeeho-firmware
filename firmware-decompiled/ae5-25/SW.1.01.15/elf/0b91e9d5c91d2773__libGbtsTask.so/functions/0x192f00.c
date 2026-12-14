// 功能：实现 CsrBtSdUtilDLAddDevicePropertiesType：设置、写入或发送数据；调用 FUN_00192260、CsrUtf8StringLengthInBytes、CsrBtSdUtilDLAdd、FUN_00192408、__stack_chk_fail，操作全局量 LAB_00192ff2、LAB_00192f60，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdUtilDLAddDevicePropertiesType
// 地址：0x192f00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilDLAddDevicePropertiesType(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int local_34;
  undefined1 uStack_2d;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar4 = FUN_00192260(param_2);
  uVar5 = CsrUtf8StringLengthInBytes(param_2 + 9);
  uVar9 = uVar5 & 0xffff;
  if (iVar4 == 0) {
    if (uVar9 != 0) {
      iVar4 = CsrBtSdUtilDLAdd(param_1,param_2,uVar9 + 4 & 0xffff,0,&uStack_2d,1);
      FUN_00192408(param_2,*(undefined4 *)(iVar4 + 0xd8));
      iVar7 = 1;
      iVar6 = 2;
      local_34 = 3;
      uVar10 = 0;
      goto LAB_00192ff2;
    }
    uVar10 = 0;
  }
  else {
    uVar10 = iVar4 + 4U & 0xffff;
    if (uVar9 != 0) {
      iVar4 = CsrBtSdUtilDLAdd(param_1,param_2,uVar9 + uVar10 + 4 & 0xffff,0,&uStack_2d,1);
      FUN_00192408(param_2,*(undefined4 *)(iVar4 + 0xd8));
      local_34 = uVar10 + 3;
      iVar7 = uVar10 + 1;
      iVar6 = uVar10 + 2;
LAB_00192ff2:
      *(char *)(*(int *)(iVar4 + 0xd8) + uVar10) = (char)uVar5 + '\x02';
      *(char *)(*(int *)(iVar4 + 0xd8) + iVar7) = (char)(uVar9 + 2 >> 8);
      *(undefined1 *)(*(int *)(iVar4 + 0xd8) + iVar6) = 9;
      *(undefined1 *)(*(int *)(iVar4 + 0xd8) + local_34) = 0;
      if (uVar9 != 0) {
        puVar8 = (undefined1 *)(param_2 + 8);
        do {
          puVar1 = puVar8 + 1;
          puVar8[*(int *)(iVar4 + 0xd8) + uVar10 + (-4 - param_2)] = *puVar1;
          puVar8 = puVar1;
        } while (puVar1 != (undefined1 *)(uVar9 + 8 + param_2));
      }
      goto LAB_00192f60;
    }
  }
  iVar4 = CsrBtSdUtilDLAdd(param_1,param_2,uVar10,0,&uStack_2d,1);
  FUN_00192408(param_2,*(undefined4 *)(iVar4 + 0xd8));
LAB_00192f60:
  *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(param_2 + 0x3c);
  uVar5 = *(uint *)(iVar4 + 0x18);
  if (*(char *)(param_2 + 8) == '\x01') {
    uVar5 = uVar5 | 0x800;
    *(uint *)(iVar4 + 0x18) = uVar5;
  }
  if (param_3 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar4 + 0xb8) = 0;
    *(undefined2 *)(iVar4 + 0xbc) = 0;
    *(undefined2 *)(iVar4 + 0xbe) = 0;
    *(undefined2 *)(iVar4 + 0xc0) = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_3 + 1);
    *(undefined4 *)(iVar4 + 0xb8) = *param_3;
    *(undefined2 *)(iVar4 + 0xbc) = uVar2;
  }
  if (-1 < (int)(uVar5 << 0x1e)) {
    iVar7 = *(int *)(param_1 + 0x38);
    sVar3 = *(short *)(iVar4 + 0xd4);
    *(uint *)(iVar4 + 0x18) = uVar5 | 2;
    *(int *)(param_1 + 0x38) = iVar7 + 1;
    if (sVar3 != 0) {
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
    }
  }
  if (*(char *)(param_2 + 0x50) != '\0') {
    *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) | 4;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
