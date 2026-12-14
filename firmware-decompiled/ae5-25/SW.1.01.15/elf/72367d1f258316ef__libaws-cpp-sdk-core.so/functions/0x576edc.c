// 功能：比较两个 cJSON 节点是否相等：类型不同返回假，数字按 epsilon 比较，字符串 strcmp，数组逐项、对象按键递归比较，支持大小写选项
// 名称：cJSON_Compare
// 地址：0x576edc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00577092 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
cJSON_Compare(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;

  if (((param_3 == 0) || (param_4 == 0)) ||
     (((*(uint *)(param_4 + 0xc) ^ *(uint *)(param_3 + 0xc)) & 0xff) != 0)) {
    return 0;
  }
  uVar2 = *(uint *)(param_3 + 0xc) & 0xff;
  if (uVar2 != 0x80) {
    if (0x80 < uVar2) {
      return 0;
    }
    if (uVar2 < 0x21) {
      if (uVar2 == 0) {
LAB_005771c6:
        return 0;
      }
      switch(uVar2) {
      case 1:
      case 2:
      case 4:
      case 8:
      case 0x10:
      case 0x20:
        goto code_r0x00576fba;
      default:
        goto LAB_005771c6;
      }
    }
    if (uVar2 != 0x40) {
      return 0;
    }
  }
code_r0x00576fba:
  if (param_3 == param_4) {
    return 1;
  }
  uVar2 = *(uint *)(param_3 + 0xc) & 0xff;
  if (uVar2 == 0x80) {
switchD_00576ff0_caseD_10:
    if ((*(int *)(param_3 + 0x10) == 0) || (*(int *)(param_4 + 0x10) == 0)) {
      return 0;
    }
    iVar1 = strcmp(*(char **)(param_3 + 0x10),*(char **)(param_4 + 0x10));
    if (iVar1 == 0) {
      return 1;
    }
    return 0;
  }
  if (uVar2 < 0x81) {
    if (uVar2 < 0x21) {
      if (uVar2 != 0) {
        switch(uVar2) {
        case 1:
        case 2:
        case 4:
          return 1;
        case 8:
          iVar1 = FUN_00573fb2((int)*(undefined8 *)(param_3 + 0x18),param_2,
                               (int)*(undefined8 *)(param_4 + 0x18));
          if (iVar1 == 0) {
            return 0;
          }
          return 1;
        case 0x10:
          goto switchD_00576ff0_caseD_10;
        case 0x20:
          local_c = *(undefined4 **)(param_3 + 8);
          for (local_10 = *(undefined4 **)(param_4 + 8);
              (local_c != (undefined4 *)0x0 && (local_10 != (undefined4 *)0x0));
              local_10 = (undefined4 *)*local_10) {
            iVar1 = cJSON_Compare(local_c,local_10,param_5);
            if (iVar1 == 0) {
              return 0;
            }
            local_c = (undefined4 *)*local_c;
          }
          if (local_c == local_10) {
            return 1;
          }
          return 0;
        }
      }
    }
    else if (uVar2 == 0x40) {
      if (param_3 == 0) {
        local_14 = (undefined4 *)0x0;
      }
      else {
        local_14 = *(undefined4 **)(param_3 + 8);
      }
      while( true ) {
        if (local_14 == (undefined4 *)0x0) {
          if (param_4 == 0) {
            local_18 = (undefined4 *)0x0;
          }
          else {
            local_18 = *(undefined4 **)(param_4 + 8);
          }
          while( true ) {
            if (local_18 == (undefined4 *)0x0) {
              return 1;
            }
            iVar1 = FUN_005759d6(param_3,local_18[8],param_5);
            if (iVar1 == 0) break;
            iVar1 = cJSON_Compare(local_18,iVar1,param_5);
            if (iVar1 == 0) {
              return 0;
            }
            local_18 = (undefined4 *)*local_18;
          }
          return 0;
        }
        iVar1 = FUN_005759d6(param_4,local_14[8],param_5);
        if (iVar1 == 0) break;
        iVar1 = cJSON_Compare(local_14,iVar1,param_5);
        if (iVar1 == 0) {
          return 0;
        }
        local_14 = (undefined4 *)*local_14;
      }
      return 0;
    }
  }
  return 0;
}
