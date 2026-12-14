// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bffc、FUN_0009e662、FUN_0009e05c、FUN_00081c48、FUN_00085e10，使用字符串 "clnt_dg_create: out of memory"，并访问全局量 DAT_000d9c2c，根据条件分支处理。
// 名称：FUN_00084818
// 地址：0x84818
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00084818(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_274;
  uint local_270;
  uint uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  uint local_258 [3];
  undefined4 local_24c;
  undefined4 local_248;
  undefined1 auStack_228 [128];
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [128];
  undefined4 local_a8 [33];

  local_274 = 1;
  FUN_0009bffc(auStack_1a8);
  FUN_0009e662(2,auStack_1a8,auStack_228);
  FUN_0009e05c(&DAT_000d9c2c);
  if (DAT_000d9d98 == 0) {
    uVar7 = FUN_00081c48();
    if (uVar7 < 0x5555556) {
      iVar2 = FUN_00085e10(1,uVar7 << 2);
      DAT_000d9d98 = iVar2;
      if (iVar2 != 0) {
        FUN_0008b6e8(iVar2,0,uVar7 << 2);
        iVar3 = FUN_00085e10(1,uVar7 * 0x30);
        DAT_000d9d94 = iVar3;
        if (iVar3 != 0) {
          for (uVar8 = 0; uVar7 != uVar8; uVar8 = uVar8 + 1) {
            FUN_0009de7e(uVar8 * 0x30 + DAT_000d9d94,0);
          }
          goto LAB_00084848;
        }
        FUN_0008603c(iVar2);
        DAT_000d9d98 = iVar3;
        FUN_0009e398(&DAT_000d9c2c);
        FUN_0009e662(2,auStack_228,0);
        puVar1 = (undefined4 *)FUN_000986b4();
        *puVar1 = 0xc;
        puVar1 = (undefined4 *)0x0;
        goto LAB_0008488e;
      }
      FUN_0009e398(&DAT_000d9c2c);
      FUN_0009e662(2,auStack_228,0);
      puVar4 = (undefined4 *)FUN_000986b4();
      uVar6 = 0xc;
    }
    else {
      FUN_0009e398(&DAT_000d9c2c);
      FUN_0009e662(2,auStack_228,0);
      puVar4 = (undefined4 *)FUN_000986b4();
      uVar6 = 0x4b;
    }
    puVar1 = (undefined4 *)0x0;
    *puVar4 = uVar6;
  }
  else {
LAB_00084848:
    FUN_0009e398(&DAT_000d9c2c);
    FUN_0009e662(2,auStack_228,0);
    if (param_2 == 0) {
      puVar1 = (undefined4 *)FUN_00081b10();
      *puVar1 = 0x13;
      return (undefined4 *)0x0;
    }
    iVar2 = FUN_00097aa4(param_1,&local_268);
    if (iVar2 == 0) {
      puVar1 = (undefined4 *)FUN_00081b10();
      *puVar1 = 0x14;
      iVar2 = FUN_00081b10();
      *(undefined4 *)(iVar2 + 8) = 0;
      return (undefined4 *)0x0;
    }
    iVar2 = FUN_00097a76(local_268,uStack_264,param_5);
    iVar3 = FUN_00097a76(local_268,uStack_264,param_6);
    if ((iVar2 == 0) || (iVar3 == 0)) {
      puVar1 = (undefined4 *)FUN_00081b10();
      *puVar1 = 0x14;
      iVar2 = FUN_00081b10();
      *(undefined4 *)(iVar2 + 8) = 0;
      return (undefined4 *)0x0;
    }
    puVar1 = (undefined4 *)FUN_00085e10(1,0x14);
    if (puVar1 != (undefined4 *)0x0) {
      uVar7 = iVar2 + 3U & 0xfffffffc;
      uVar8 = iVar3 + 3U & 0xfffffffc;
      puVar4 = (undefined4 *)FUN_00085e10(1,uVar7 + uVar8 + 0xe0);
      if (puVar4 != (undefined4 *)0x0) {
        uVar6 = *(undefined4 *)(param_2 + 4);
        FUN_0009d99a(puVar4 + 2,*(undefined4 *)(param_2 + 8));
        puVar4[0x32] = uVar8 + 0xdc + (int)puVar4;
        puVar4[0x23] = 0xf;
        puVar4[0x24] = 0;
        puVar4[0x22] = uVar6;
        puVar4[0x25] = 0xffffffff;
        puVar4[0x26] = 0xffffffff;
        puVar4[0x31] = uVar7;
        puVar4[0x33] = uVar8;
        puVar4[0x34] = 0;
        puVar4[0x35] = 0;
        puVar4[0x36] = 0;
        puVar5 = puVar4 + 0x2a;
        FUN_0009e806(&local_270,0);
        local_258[0] = FUN_0009ecdc();
        local_258[0] = local_270 ^ uStack_26c ^ local_258[0];
        local_24c = param_3;
        local_248 = param_4;
        FUN_00083ec8(puVar5,puVar4[0x32],uVar7,0);
        iVar2 = FUN_00083cd0(puVar5,local_258);
        if (iVar2 != 0) {
          uVar6 = (**(code **)(puVar4[0x2b] + 0x10))(puVar5);
          puVar4[0x30] = uVar6;
          local_a8[0] = 1;
          FUN_0009971e(param_1,0,0xb,local_a8,4);
          FUN_00098b08(param_1,0x5421,&local_274);
          *puVar4 = param_1;
          puVar4[1] = 0;
          FUN_0009bffc(local_a8);
          FUN_0009e662(2,local_a8,auStack_128);
          FUN_0009e05c(&DAT_000d9c8c);
          if (DAT_000d9d9c == 0) {
            DAT_000d9d9c = 0x8415d;
            DAT_000d9da0 = &DAT_00098557;
            DAT_000d9da4 = 0x98545;
            DAT_000d9da8 = 0x84011;
            DAT_000d9dac = 0x840a5;
            DAT_000d9db0 = 0x845f1;
          }
          FUN_0009e398(&DAT_000d9c8c);
          FUN_0009e662(2,auStack_128,0);
          puVar1[1] = &DAT_000d9d9c;
          puVar1[2] = puVar4;
          uVar6 = FUN_00083f3c();
          *puVar1 = uVar6;
          puVar1[3] = 0;
          puVar1[4] = 0;
          return puVar1;
        }
        puVar5 = (undefined4 *)FUN_00081b10();
        *puVar5 = 1;
        iVar2 = FUN_00081b10();
        *(undefined4 *)(iVar2 + 8) = 0;
        goto LAB_00084a42;
      }
    }
  }
LAB_0008488e:
  FUN_0009884e("clnt_dg_create: out of memory");
  puVar4 = (undefined4 *)FUN_00081b10();
  *puVar4 = 0xc;
  puVar4 = (undefined4 *)FUN_000986b4();
  iVar2 = FUN_00081b10();
  *(undefined4 *)(iVar2 + 8) = *puVar4;
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar4 = (undefined4 *)0x0;
LAB_00084a42:
  FUN_0008603c(puVar1);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0008603c(puVar4);
  }
  return (undefined4 *)0x0;
}
