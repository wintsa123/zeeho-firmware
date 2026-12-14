// 功能：获取远端设备重复模式，按查询缓存条目的 +0xc 字段返回，未匹配时返回 1。
// 名称：hci_get_remote_repetition_mode
// 地址：0x57d78
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 hci_get_remote_repetition_mode(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = DAT_00159b68;
  iVar2 = memcmp(param_1,(void *)(DAT_00159b68 + 0x3a0),6);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = memcmp(param_1,(void *)(iVar1 + 0x3d0),6);
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = memcmp(param_1,(void *)(iVar1 + 0x400),6);
      if (iVar3 == 0) {
        iVar3 = 2;
      }
      else {
        iVar3 = memcmp(param_1,(void *)(iVar1 + 0x430),6);
        if (iVar3 == 0) {
          iVar3 = 3;
        }
        else {
          iVar3 = memcmp(param_1,(void *)(iVar1 + 0x460),6);
          if (iVar3 == 0) {
            iVar3 = 4;
          }
          else {
            iVar3 = memcmp(param_1,(void *)(iVar1 + 0x490),6);
            if (iVar3 == 0) {
              iVar3 = 5;
            }
            else {
              iVar3 = memcmp(param_1,(void *)(iVar1 + 0x4c0),6);
              if (iVar3 == 0) {
                iVar3 = 6;
              }
              else {
                iVar3 = memcmp(param_1,(void *)(iVar1 + 0x4f0),6);
                if (iVar3 == 0) {
                  iVar3 = 7;
                }
                else {
                  iVar3 = memcmp(param_1,(void *)(iVar1 + 0x520),6);
                  if (iVar3 == 0) {
                    iVar3 = 8;
                  }
                  else {
                    iVar3 = memcmp(param_1,(void *)(iVar1 + 0x550),6);
                    if (iVar3 == 0) {
                      iVar3 = 9;
                    }
                    else {
                      iVar3 = memcmp(param_1,(void *)(iVar1 + 0x580),6);
                      if (iVar3 == 0) {
                        iVar3 = 10;
                      }
                      else {
                        iVar3 = memcmp(param_1,(void *)(iVar1 + 0x5b0),6);
                        if (iVar3 == 0) {
                          iVar3 = 0xb;
                        }
                        else {
                          iVar3 = memcmp(param_1,(void *)(iVar1 + 0x5e0),6);
                          if (iVar3 == 0) {
                            iVar3 = 0xc;
                          }
                          else {
                            iVar3 = memcmp(param_1,(void *)(iVar1 + 0x610),6);
                            if (iVar3 == 0) {
                              iVar3 = 0xd;
                            }
                            else {
                              iVar3 = memcmp(param_1,(void *)(iVar1 + 0x640),6);
                              if (iVar3 == 0) {
                                iVar3 = 0xe;
                              }
                              else {
                                iVar3 = memcmp(param_1,(void *)(iVar1 + 0x670),6);
                                if (iVar3 != 0) {
                                  return 1;
                                }
                                iVar3 = 0xf;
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
  }
  return *(undefined1 *)(iVar3 * 0x30 + iVar1 + 0x3ac);
}
