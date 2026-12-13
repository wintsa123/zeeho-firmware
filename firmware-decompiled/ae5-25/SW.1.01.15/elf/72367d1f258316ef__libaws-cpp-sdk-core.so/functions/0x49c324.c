// 功能：功能未能确认；可见对 s2n_connection_set_config、s2n_connection_wipe 的调用。
// 名称：s2n_connection_new
// 地址：0x49c324
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int s2n_connection_new(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int local_c;

  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1c = 0;
  iVar2 = FUN_004f789c(&local_1c,0xcc8);
  if (iVar2 < 0) {
    local_c = 0;
  }
  else {
    iVar2 = FUN_004f3dc8(&local_1c);
    if (iVar2 < 0) {
      local_c = 0;
    }
    else {
      local_c = local_1c;
      uVar3 = FUN_00495aa4();
      iVar2 = s2n_connection_set_config(local_c,uVar3);
      if (iVar2 < 0) {
        local_c = 0;
      }
      else {
        *(undefined4 *)(local_c + 0x68) = param_1;
        uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_1c = 0;
        iVar2 = FUN_004f3c00(&local_1c,local_c + 0x5dc,2);
        if (iVar2 < 0) {
          local_c = 0;
        }
        else {
          iVar2 = FUN_00481d3c(local_c + 0x5e0,&local_1c);
          if (iVar2 < 0) {
            local_c = 0;
          }
          else {
            uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_1c = 0;
            iVar2 = FUN_004f3c00(&local_1c,local_c + 0xbc8,0x69);
            if (iVar2 < 0) {
              local_c = 0;
            }
            else {
              iVar2 = FUN_00481d3c(local_c + 0xc34,&local_1c);
              if (iVar2 < 0) {
                local_c = 0;
              }
              else {
                uVar3 = FUN_004baf06(local_c);
                cVar1 = FUN_004fbab4(uVar3);
                if (cVar1 == '\x01') {
                  uVar3 = FUN_004acad0(local_c + 0x62c);
                  cVar1 = FUN_004fbab4(uVar3);
                  if (cVar1 == '\x01') {
                    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    local_1c = 0;
                    iVar2 = FUN_004f3c00(&local_1c,local_c + 0x56c,5);
                    if (iVar2 < 0) {
                      local_c = 0;
                    }
                    else {
                      iVar2 = FUN_00481d3c(local_c + 0x574,&local_1c);
                      if (iVar2 < 0) {
                        local_c = 0;
                      }
                      else {
                        iVar2 = FUN_004820d8(local_c + 0x5b4,0);
                        if (iVar2 < 0) {
                          local_c = 0;
                        }
                        else {
                          iVar2 = FUN_004820d8(local_c + 0x594,0);
                          if (iVar2 < 0) {
                            local_c = 0;
                          }
                          else {
                            iVar2 = FUN_004820d8(local_c + 0x60c,0);
                            if (iVar2 < 0) {
                              local_c = 0;
                            }
                            else {
                              uVar3 = FUN_004febe4(*(undefined4 *)(local_c + 4),local_c + 0x70);
                              cVar1 = FUN_004fbab4(uVar3);
                              if (cVar1 == '\x01') {
                                iVar2 = s2n_connection_wipe(local_c);
                                if (iVar2 < 0) {
                                  local_c = 0;
                                }
                              }
                              else {
                                local_c = 0;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    local_c = 0;
                  }
                }
                else {
                  local_c = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return local_c;
}
