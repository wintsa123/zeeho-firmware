// 功能：系统调用 135，按传统 sysfs 操作码在文件系统类型名和编号之间查询。
// 名称：sys_sysfs
// 地址：0xc04a4e64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * sys_sysfs(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined4 uStack_18;

  uStack_18 = param_4;
  if (param_1 != 2) {
    if (param_1 == 3) {
      if (_DAT_c0844868 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)0x0;
        puVar9 = _DAT_c0844868;
        do {
          puVar9 = (undefined4 *)puVar9[5];
          puVar2 = (undefined4 *)((int)puVar2 + 1);
        } while (puVar9 != (undefined4 *)0x0);
      }
      return puVar2;
    }
    if (param_1 == 1) {
      puVar2 = (undefined4 *)getname(param_2);
      if ((undefined4 *)0xfffff000 < puVar2) {
        return puVar2;
      }
      if (_DAT_c0844868 != (undefined4 *)0x0) {
        pcVar10 = (char *)*puVar2;
        puVar8 = (undefined4 *)0x0;
        puVar9 = _DAT_c0844868;
        do {
          iVar3 = strcmp((char *)*puVar9,pcVar10);
          if (iVar3 == 0) {
            putname(puVar2);
            return puVar8;
          }
          puVar9 = (undefined4 *)puVar9[5];
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        } while (puVar9 != (undefined4 *)0x0);
      }
      putname(puVar2);
      return (undefined4 *)&DAT_ffffffea;
    }
LAB_c04a4e72:
    return (undefined4 *)&DAT_ffffffea;
  }
  if (_DAT_c0844868 == (undefined4 *)0x0) {
    return (undefined4 *)&DAT_ffffffea;
  }
  puVar2 = _DAT_c0844868;
  do {
    if ((param_2 == 0) && (iVar3 = try_module_get(puVar2[4]), iVar3 != 0)) break;
    puVar2 = (undefined4 *)puVar2[5];
    param_2 = param_2 + -1;
  } while (puVar2 != (undefined4 *)0x0);
  if (puVar2 == (undefined4 *)0x0) goto LAB_c04a4e72;
  pcVar10 = (char *)*puVar2;
  sVar1 = strlen(pcVar10);
  uVar6 = sVar1 + 1;
  uVar7 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
  uVar4 = param_3 + uVar6;
  uVar5 = uVar4;
  if (!CARRY4(param_3,uVar6)) {
    uVar5 = (uVar4 - uVar7) - 1;
  }
  if (!CARRY4(param_3,uVar6) && uVar4 <= uVar7) {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    uVar11 = arm_copy_to_user(param_3,pcVar10);
    uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
    puVar9 = (undefined4 *)0x0;
    if ((int)uVar11 == 0) goto LAB_c04a4ec2;
  }
  puVar9 = (undefined4 *)0xfffffff2;
LAB_c04a4ec2:
  module_put(puVar2[4],uVar5);
  return puVar9;
}
