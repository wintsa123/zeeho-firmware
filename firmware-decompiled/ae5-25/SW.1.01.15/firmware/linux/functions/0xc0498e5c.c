// 功能：把 nameidata 从 RCU-walk 升级为普通 ref-walk：对当前 path 与栈中每一条 symlink link 调用 legitimize_path 将其引用化，失败则释放已持有引用并返回 -ECHILD。
// 名称：unlazy_walk
// 地址：0xc0498e5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unlazy_walk(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar6 = param_1[1];
  if (-1 < (int)(param_1[9] << 0x19)) {
LAB_c0498f34:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0498f34);
    (*pcVar1)();
  }
  uVar4 = param_1[9] & 0xffffffbf;
  param_1[9] = uVar4;
  if (param_1[0xd] != 0) {
    iVar7 = 0;
    uVar5 = 0;
LAB_c0498e8e:
    iVar2 = legitimize_path(param_1,param_1[0xf] + iVar7,
                            *(undefined4 *)(param_1[0xf] + iVar7 + 0x14),uVar4,param_4);
    uVar4 = param_1[0xd];
    if (iVar2 != 0) goto LAB_c0498e84;
    iVar6 = uVar4 - 1;
    if (uVar4 != 0) {
      do {
        iVar7 = iVar6 * 0x18 + param_1[0xf];
        if (*(code **)(iVar7 + 8) != (code *)0x0) {
          (**(code **)(iVar7 + 8))(*(undefined4 *)(iVar7 + 0xc));
        }
        iVar6 = iVar6 + -1;
        *(undefined4 *)(iVar7 + 8) = 0;
      } while (iVar6 != -1);
    }
    param_1[0xd] = uVar5 + 1;
    goto LAB_c0498eca;
  }
LAB_c0498ee4:
  iVar7 = legitimize_mnt(*param_1,param_1[0xb]);
  if (iVar7 == 0) {
LAB_c0498eca:
    *param_1 = 0;
  }
  else {
    iVar7 = lockref_get_not_dead(iVar6 + 0x54);
    if (iVar7 != 0) {
      if (param_2 == 0) {
        if (param_1[10] == *(int *)(iVar6 + 4)) {
          if (param_1[8] != *(int *)(iVar6 + 0x28)) goto LAB_c0498f34;
LAB_c0498f10:
          if (((param_1[6] == 0) || ((int)(param_1[9] << 0x12) < 0)) ||
             (iVar6 = legitimize_path(param_1,param_1 + 6,param_1[0x1f],param_1[9] << 0x12,param_4),
             iVar6 != 0)) {
            uVar3 = 0;
          }
          else {
            dput(param_2);
            uVar3 = 0xfffffff6;
          }
          return uVar3;
        }
      }
      else {
        iVar6 = lockref_get_not_dead(param_2 + 0x54);
        if (iVar6 != 0) {
          if (param_3 == *(int *)(param_2 + 4)) goto LAB_c0498f10;
          dput(param_2);
        }
      }
      goto LAB_c0498ed2;
    }
  }
  param_1[1] = 0;
LAB_c0498ed2:
  if ((param_1[9] & 0x2000) == 0) {
    param_1[6] = 0;
  }
  return 0xfffffff6;
LAB_c0498e84:
  uVar5 = uVar5 + 1;
  iVar7 = iVar7 + 0x18;
  if (uVar4 <= uVar5) goto LAB_c0498ee4;
  goto LAB_c0498e8e;
}
