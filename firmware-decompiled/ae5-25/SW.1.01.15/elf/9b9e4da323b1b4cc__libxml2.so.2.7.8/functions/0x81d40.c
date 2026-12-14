// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00076718、FUN_00078e9c、xmlSchemaGetBuiltInType、FUN_0007a9cc、FUN_0007612c，使用字符串 "name"，并访问全局量 DAT_000c01d0，根据条件分支处理。
// 名称：FUN_00081d40
// 地址：0x81d40
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_00081d40(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_2c [2];

  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    iVar1 = FUN_00076718(param_3,"name");
    if (iVar1 == 0) {
      FUN_00078e9c(param_1,param_3,"name");
      return (undefined4 *)0x0;
    }
    uVar2 = xmlSchemaGetBuiltInType(0x16);
    iVar1 = FUN_0007a9cc(param_1,iVar1,uVar2,local_2c);
    if ((iVar1 == 0) && (local_2c[0] != 0)) {
      uVar2 = *(undefined4 *)(param_1 + 0x70);
      puVar3 = (undefined4 *)(*xmlMalloc)(0x20);
      if (puVar3 == (undefined4 *)0x0) {
        FUN_0007612c(param_1,"adding group",0);
        return (undefined4 *)0x0;
      }
      puVar3[1] = 0;
      puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *puVar3 = 0x11;
      iVar1 = *(int *)(param_1 + 100);
      puVar3[4] = local_2c[0];
      puVar3[5] = uVar2;
      puVar3[6] = param_3;
      if (iVar1 != 0) {
        iVar1 = FUN_00077282(param_1,*(undefined4 *)(param_1 + 0x74),puVar3,local_2c[0],uVar2);
        *(int *)(param_1 + 0x78) = iVar1;
        if (iVar1 == 0) {
          (*xmlFree)(puVar3);
          return (undefined4 *)0x0;
        }
        *(undefined4 *)(param_1 + 0x7c) = 0;
      }
      FUN_000770b8(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0x2c,5,puVar3);
      FUN_000770b8(*(int *)(param_1 + 0x1c) + 0x14,10,puVar3);
      for (iVar1 = *(int *)(param_3 + 0x2c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
        if (*(int *)(iVar1 + 0x24) == 0) {
          iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"name");
          if ((iVar4 == 0) &&
             (iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),&DAT_000c01d0), iVar4 == 0)) {
LAB_00081ee8:
            FUN_0007b70c(param_1,iVar1);
          }
        }
        else {
          iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema");
          if (iVar4 != 0) goto LAB_00081ee8;
        }
      }
      FUN_0007b6e8(param_1,param_3);
      iVar1 = *(int *)(param_3 + 0xc);
      if (iVar1 == 0) {
        return puVar3;
      }
      if (((*(int *)(iVar1 + 0x24) != 0) &&
          (iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"annotation"), iVar4 != 0)) &&
         (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
        uVar2 = FUN_0007b788(param_1,iVar1,1);
        iVar1 = *(int *)(iVar1 + 0x18);
        puVar3[1] = uVar2;
        if (iVar1 == 0) {
          return puVar3;
        }
      }
      if (*(int *)(iVar1 + 0x24) != 0) {
        iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),&DAT_000b462c);
        if ((iVar4 == 0) ||
           (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
          if (*(int *)(iVar1 + 0x24) == 0) goto LAB_00081eb6;
          iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"choice");
          if ((iVar4 == 0) ||
             (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
            if ((*(int *)(iVar1 + 0x24) == 0) ||
               ((iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"sequence"), iVar4 == 0 ||
                (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                     "http://www.w3.org/2001/XMLSchema"), iVar4 == 0))))
            goto LAB_00081eb6;
            uVar2 = 6;
          }
          else {
            uVar2 = 7;
          }
        }
        else {
          uVar2 = 8;
        }
        uVar2 = FUN_00081330(param_1,param_2,iVar1,uVar2,0);
        iVar1 = *(int *)(iVar1 + 0x18);
        puVar3[3] = uVar2;
        if (iVar1 == 0) {
          return puVar3;
        }
      }
LAB_00081eb6:
      FUN_000790e8(param_1,0xbd9,param_3,iVar1,0,"(annotation?, (all | choice | sequence)?)");
      return puVar3;
    }
  }
  return (undefined4 *)0x0;
}
