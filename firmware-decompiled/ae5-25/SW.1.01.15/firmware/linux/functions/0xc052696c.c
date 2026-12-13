// 功能：功能未能确认；可见对 capable、find_vpid 的调用。
// 名称：sys_ioprio_set
// 地址：0xc052696c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_ioprio_set(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_a0 [128];

  switch((int)param_3 >> 0xd) {
  case 0:
    uVar1 = param_3;
    break;
  case 1:
    iVar2 = capable(0x15);
    if (iVar2 == 0) {
      return -1;
    }
  case 2:
    uVar1 = param_3 & 0x1ff8;
    break;
  case 3:
    goto switchD_c052697c_caseD_3;
  default:
    goto switchD_c052697c_default;
  }
  if (uVar1 != 0) {
switchD_c052697c_default:
    return -0x16;
  }
switchD_c052697c_caseD_3:
  if (param_1 == 2) {
    if (param_2 == 0) {
      iVar2 = *(int *)(*(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x208) +
                      0x230);
    }
    else {
      iVar2 = find_vpid(param_2);
    }
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) &&
       (iVar2 = *(int *)(iVar2 + 0xc) + -0x228, iVar2 != 0)) {
      do {
        iVar5 = iVar2;
        do {
          iVar3 = set_task_ioprio(iVar5,param_3);
          if (iVar3 != 0) break;
          iVar5 = *(int *)(iVar5 + 0x240) + -0x240;
        } while (iVar5 != iVar2);
        if (*(int *)(iVar2 + 0x228) == 0) {
          return iVar3;
        }
        iVar2 = *(int *)(iVar2 + 0x228) + -0x228;
        if (iVar2 == 0) {
          return iVar3;
        }
      } while( true );
    }
  }
  else if (param_1 == 3) {
    if (param_2 != -1) {
      if (param_2 == 0) {
        iVar2 = *(int *)(*(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x308)
                        + 100);
      }
      else {
        iVar2 = find_user(param_2);
      }
      if (iVar2 != 0) {
        iVar5 = -3;
        puVar6 = (undefined4 *)(DAT_c0803ee0 + -0x170);
        if (puVar6 != &DAT_c0803d70) {
          do {
            puVar4 = puVar6;
            do {
              if (((param_2 == *(int *)(puVar4[0xc1] + 4)) &&
                  (iVar3 = __task_pid_nr_ns(puVar4,0), iVar3 != 0)) &&
                 (iVar5 = set_task_ioprio(puVar4,param_3), iVar5 != 0)) goto joined_r0xc0526aa4;
              puVar4 = (undefined4 *)(puVar4[0x90] + -0x240);
            } while (puVar4 != puVar6);
            puVar6 = (undefined4 *)(puVar6[0x5c] + -0x170);
          } while (puVar6 != &DAT_c0803d70);
        }
joined_r0xc0526aa4:
        if (param_2 == 0) {
          return iVar5;
        }
        free_uid(iVar2);
        return iVar5;
      }
    }
  }
  else {
    if (param_1 != 1) {
      return -0x16;
    }
    if (param_2 == 0) {
      iVar2 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
    }
    else {
      iVar2 = find_task_by_vpid(param_2);
    }
    if (iVar2 != 0) {
      iVar2 = set_task_ioprio(iVar2,param_3);
      return iVar2;
    }
  }
  return -3;
}
