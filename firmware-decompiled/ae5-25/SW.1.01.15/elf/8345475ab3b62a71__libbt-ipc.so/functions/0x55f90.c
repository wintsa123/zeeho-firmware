// 功能：在 HCI 连接记录表中按蓝牙地址查找/分配槽位并更新连接状态字段。
// 名称：FUN_00055f90
// 地址：0x55f90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00055f90(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  void *__s1;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  iVar4 = DAT_00159b68;
  iVar1 = memcmp((void *)(DAT_00159b68 + 0x6cc),param_1,6);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = memcmp((void *)(iVar4 + 0x6d4),param_1,6);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = memcmp((void *)(iVar4 + 0x6dc),param_1,6);
      if (iVar2 == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = memcmp((void *)(iVar4 + 0x6e4),param_1,6);
        if (iVar2 == 0) {
          iVar2 = 3;
        }
        else {
          iVar2 = memcmp((void *)(iVar4 + 0x6ec),param_1,6);
          if (iVar2 == 0) {
            iVar2 = 4;
          }
          else {
            iVar2 = memcmp((void *)(iVar4 + 0x6f4),param_1,6);
            if (iVar2 == 0) {
              iVar2 = 5;
            }
            else {
              iVar2 = memcmp((void *)(iVar4 + 0x6fc),param_1,6);
              if (iVar2 == 0) {
                iVar2 = 6;
              }
              else {
                iVar2 = memcmp((void *)(iVar4 + 0x704),param_1,6);
                if (iVar2 == 0) {
                  iVar2 = 7;
                }
                else {
                  iVar2 = memcmp((void *)(iVar4 + 0x70c),param_1,6);
                  if (iVar2 == 0) {
                    iVar2 = 8;
                  }
                  else {
                    iVar2 = memcmp((void *)(iVar4 + 0x714),param_1,6);
                    if (iVar2 == 0) {
                      iVar2 = 9;
                    }
                    else {
                      iVar2 = memcmp((void *)(iVar4 + 0x71c),param_1,6);
                      if (iVar2 == 0) {
                        iVar2 = 10;
                      }
                      else {
                        iVar2 = memcmp((void *)(iVar4 + 0x724),param_1,6);
                        if (iVar2 == 0) {
                          iVar2 = 0xb;
                        }
                        else {
                          iVar2 = memcmp((void *)(iVar4 + 0x72c),param_1,6);
                          if (iVar2 == 0) {
                            iVar2 = 0xc;
                          }
                          else {
                            iVar2 = memcmp((void *)(iVar4 + 0x734),param_1,6);
                            if (iVar2 == 0) {
                              iVar2 = 0xd;
                            }
                            else {
                              iVar2 = memcmp((void *)(iVar4 + 0x73c),param_1,6);
                              if (iVar2 != 0) {
                                iVar2 = 0x6cc;
                                uVar5 = 0;
                                do {
                                  iVar1 = mem_is_zero(iVar4 + iVar2,6);
                                  iVar4 = DAT_00159b68;
                                  uVar6 = uVar5 & 0xff;
                                  uVar5 = uVar5 + 1;
                                  if (iVar1 != 0) goto LAB_0005616c;
                                  __s1 = (void *)(DAT_00159b68 + iVar2);
                                  iVar2 = iVar2 + 8;
                                  iVar1 = memcmp(__s1,&DAT_000931d8,6);
                                  if (iVar1 == 0) goto LAB_0005616c;
                                } while (uVar5 != 0xf);
                                uVar6 = 0;
                                if (*(char *)(iVar4 + 0x6d2) != '\0') {
                                  if (*(char *)(iVar4 + 0x6da) == '\0') {
                                    uVar6 = 1;
                                  }
                                  else if (*(char *)(iVar4 + 0x6e2) == '\0') {
                                    uVar6 = 2;
                                  }
                                  else if (*(char *)(iVar4 + 0x6ea) == '\0') {
                                    uVar6 = 3;
                                  }
                                  else if (*(char *)(iVar4 + 0x6f2) == '\0') {
                                    uVar6 = 4;
                                  }
                                  else if (*(char *)(iVar4 + 0x6fa) == '\0') {
                                    uVar6 = 5;
                                  }
                                  else if (*(char *)(iVar4 + 0x702) == '\0') {
                                    uVar6 = 6;
                                  }
                                  else if (*(char *)(iVar4 + 0x70a) == '\0') {
                                    uVar6 = 7;
                                  }
                                  else if (*(char *)(iVar4 + 0x712) == '\0') {
                                    uVar6 = 8;
                                  }
                                  else if (*(char *)(iVar4 + 0x71a) == '\0') {
                                    uVar6 = 9;
                                  }
                                  else if (*(char *)(iVar4 + 0x722) == '\0') {
                                    uVar6 = 10;
                                  }
                                  else if (*(char *)(iVar4 + 0x72a) == '\0') {
                                    uVar6 = 0xb;
                                  }
                                  else if (*(char *)(iVar4 + 0x732) == '\0') {
                                    uVar6 = 0xc;
                                  }
                                  else if (*(char *)(iVar4 + 0x73a) == '\0') {
                                    uVar6 = 0xd;
                                  }
                                  else {
                                    uVar6 = 0xe;
                                    if (*(char *)(iVar4 + 0x742) != '\0') {
                                      return;
                                    }
                                  }
                                }
LAB_0005616c:
                                uVar5 = uVar6 + 1 & 0xff;
                                goto LAB_00056170;
                              }
                              iVar2 = 0xe;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar5 = iVar2 + 1;
LAB_00056170:
  iVar1 = uVar5 * 8 + 0x6c4;
  iVar2 = iVar4 + uVar5 * 8;
  *(undefined4 *)(iVar4 + iVar1) = *param_1;
  *(undefined2 *)(iVar4 + iVar1 + 4) = *(undefined2 *)(param_1 + 1);
  *(char *)(iVar2 + 0x6cb) = (char)param_3;
  *(char *)(iVar2 + 0x6ca) = (char)param_2;
  uVar3 = bd_addr_to_str(param_1);
  bw_debug(0,"acl[%u]:%s,connected:%d,reason:0x%02x",uVar5,uVar3,param_2,param_3);
  return;
}
