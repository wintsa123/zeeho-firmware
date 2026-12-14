// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001a2f0、FUN_0001a2fc、memcpy、sprintf、type，使用字符串 " error: unsupported extra-field compression …"，并访问全局量 DAT_000d18c0，根据条件分支处理。
// 名称：FUN_00016098
// 地址：0x16098
// 组件：unzip
// 反编译器：Ghidra 12.2

uint FUN_00016098(void *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  ulong param4;
  int iVar6;
  int iVar7;
  ulong param3;
  char *param2;

  uVar3 = DAT_000d18c0;
  uVar2 = DAT_000d18bc;
  uVar1 = DAT_0004188c;
  uVar5 = FUN_0001a2f0(param_3);
  param4 = FUN_0001a2fc(param_3 + 2);
  pcVar4 = DAT_000d2aec;
  iVar6 = DAT_00041824;
  DAT_000d18bc = (void *)(param_3 + 6);
  DAT_0004188c = param_4 - 6;
  DAT_000d19b8 = 1;
  DAT_000d18c0 = DAT_0004188c;
  DAT_000d19bc = param_1;
  DAT_000d19c0 = param_2;
  if (uVar5 == 0) {
    memcpy(param_1,DAT_000d18bc,DAT_0004188c);
    DAT_000d1a00 = DAT_0004188c;
  }
  else {
    if (1 < (uVar5 - 8 & 0xffff)) {
      if (DAT_00041824 == 0) {
        iVar7 = sprintf((char *)&DAT_000c18b0,
                        "\nerror:  unsupported extra-field compression type (%u)--skipping\n",uVar5)
        ;
        (*pcVar4)(&DAT_000417e0,&DAT_000c18b0,iVar7,0x401);
        DAT_000d18bc = (void *)uVar2;
        DAT_000d19b8 = iVar6;
        DAT_000d18c0 = uVar3;
        DAT_0004188c = uVar1;
        return 2;
      }
      DAT_0004188c = uVar1;
      DAT_000d18bc = (void *)uVar2;
      DAT_000d18c0 = uVar3;
      DAT_000d19b8 = 0;
      return uVar5 << 8 | 2;
    }
    DAT_000d1a00 = 0;
    iVar6 = FUN_0001bc30(uVar5 == 9);
    pcVar4 = DAT_000d2aec;
    if (iVar6 != 0) {
      if (DAT_00041824 == 0) {
        param2 = "invalid compressed data to ";
        if (iVar6 == 3) {
          param2 = "not enough memory to ";
        }
        iVar7 = sprintf((char *)&DAT_000c18b0,"\n  error:  %s%s\n",param2,"inflate");
        (*pcVar4)(&DAT_000417e0,&DAT_000c18b0,iVar7,0x401);
      }
      DAT_000d18bc = (void *)uVar2;
      DAT_000d18c0 = uVar3;
      if (iVar6 == 3) {
        DAT_0004188c = uVar1;
        DAT_000d19b8 = 0;
        return 6;
      }
      DAT_000d19b8 = 0;
      DAT_0004188c = uVar1;
      return 2;
    }
  }
  DAT_000d19b8 = 0;
  DAT_0004188c = uVar1;
  DAT_000d18bc = (void *)uVar2;
  DAT_000d18c0 = uVar3;
  param3 = FUN_00014058(0,param_1,DAT_000d1a00);
  pcVar4 = DAT_000d2aec;
  if (param4 == param3) {
    uVar5 = 0;
  }
  else {
    if (DAT_00041824 != 0) {
      return 0x802;
    }
    iVar6 = sprintf((char *)&DAT_000c18b0,
                    "error [%s]:  bad extra-field CRC %08lx (should be %08lx)\n",DAT_000d18d8,param3
                    ,param4);
    (*pcVar4)(&DAT_000417e0,&DAT_000c18b0,iVar6,0x401);
    uVar5 = 2;
  }
  return uVar5;
}
