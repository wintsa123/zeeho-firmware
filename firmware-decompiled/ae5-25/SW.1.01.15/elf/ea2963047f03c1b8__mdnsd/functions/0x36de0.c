// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、FUN_00036c80、FUN_000361e8、FUN_00011d68、FUN_0003cdb8，使用字符串 "port_mapping_create_request_callback called w…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00036de0
// 地址：0x36de0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00036de0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  int local_1c [2];

  iVar4 = *(int *)(param_2 + 0x44);
  if (iVar4 == 0) {
    FUN_0003cd9c(0,"port_mapping_create_request_callback called with unknown request_state object");
  }
  else {
    iVar1 = FUN_00036c80(0x47,0x19,iVar4);
    uVar2 = FUN_000361e8(0);
    *(undefined4 *)(iVar1 + 0x28) = uVar2;
    FUN_00011d68(param_1,*(undefined4 *)(param_2 + 0x1c),0);
    uVar2 = FUN_000361e8();
    *(undefined4 *)(iVar1 + 0x2c) = uVar2;
    uVar2 = FUN_000361e8(*(undefined4 *)(param_2 + 0x30));
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    *(undefined1 *)(iVar1 + 0x34) = *(undefined1 *)(iVar4 + 0xb4);
    *(undefined1 *)(iVar1 + 0x35) = *(undefined1 *)(iVar4 + 0xb5);
    *(undefined1 *)(iVar1 + 0x36) = *(undefined1 *)(iVar4 + 0xb6);
    *(undefined1 *)(iVar1 + 0x37) = *(undefined1 *)(iVar4 + 0xb7);
    uVar3 = 0;
    if (*(char *)(iVar4 + 200) != '\0') {
      if (*(char *)(iVar4 + 200) == '\x01') {
        uVar3 = 0x10;
      }
      else {
        uVar3 = 0x20;
      }
    }
    *(undefined1 *)(iVar1 + 0x38) = uVar3;
    *(undefined1 *)(iVar1 + 0x39) = *(undefined1 *)(iVar4 + 0xca);
    *(undefined1 *)(iVar1 + 0x3a) = *(undefined1 *)(iVar4 + 0xcb);
    *(undefined1 *)(iVar1 + 0x3b) = *(undefined1 *)(iVar4 + 0xbc);
    local_1c[0] = iVar1 + 0x3d;
    *(undefined1 *)(iVar1 + 0x3c) = *(undefined1 *)(iVar4 + 0xbd);
    FUN_0003cdb8(*(undefined4 *)(iVar4 + 0xc0),local_1c);
    if (DAT_0007ad18 != 0) {
      uVar3 = 0;
      if (*(char *)(iVar4 + 200) != '\0') {
        if (*(char *)(iVar4 + 200) == '\x01') {
          uVar3 = 0x10;
        }
        else {
          uVar3 = 0x20;
        }
      }
      FUN_0003cd9c(1,"%3d: DNSServiceNATPortMappingCreate(%X, %u, %u, %d) RESULT %.4a:%u TTL %u",
                   *(undefined4 *)(iVar4 + 8),uVar3,
                   CONCAT11(*(undefined1 *)(iVar4 + 0xca),*(undefined1 *)(iVar4 + 0xcb)),
                   CONCAT11(*(undefined1 *)(iVar4 + 0x90),*(undefined1 *)(iVar4 + 0x91)),
                   *(undefined4 *)(iVar4 + 0xd0),iVar4 + 0xb4,
                   CONCAT11(*(undefined1 *)(iVar4 + 0xbc),*(undefined1 *)(iVar4 + 0xbd)),
                   *(undefined4 *)(iVar4 + 0xc0));
    }
    FUN_00035cc8(iVar4,iVar1);
  }
  return;
}
