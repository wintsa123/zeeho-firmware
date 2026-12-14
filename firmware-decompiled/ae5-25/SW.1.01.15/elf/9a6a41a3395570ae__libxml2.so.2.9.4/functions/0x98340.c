// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008aaa4、FUN_00090578、xmlSchemaGetBuiltInType、FUN_0008fc5c、__xmlSimpleError，使用字符串 "name"，并访问全局量 DAT_000df924，根据条件分支处理。
// 名称：FUN_00098340
// 地址：0x98340
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00098340(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_2c [2];

  if (param_1 != 0 && (param_2 != 0 && param_3 != 0)) {
    iVar1 = FUN_0008aaa4(param_3,"name");
    if (iVar1 == 0) {
      FUN_00090578(param_1,param_3,"name");
      return (undefined4 *)0x0;
    }
    uVar2 = xmlSchemaGetBuiltInType(0x16);
    iVar1 = FUN_0008fc5c(param_1,iVar1,uVar2,local_2c);
    if ((iVar1 == 0) && (local_2c[0] != 0)) {
      uVar2 = *(undefined4 *)(param_1 + 0x70);
      puVar3 = (undefined4 *)(*xmlMalloc)(0x20);
      if (puVar3 == (undefined4 *)0x0) {
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        __xmlSimpleError(0x10,2,0,0,"adding group");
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
      iVar1 = *(int *)(param_1 + 100);
      puVar3[4] = local_2c[0];
      puVar3[5] = uVar2;
      puVar3[6] = param_3;
      *puVar3 = 0x11;
      if (iVar1 != 0) {
        iVar1 = FUN_0008bd5c(param_1,*(undefined4 *)(param_1 + 0x74),puVar3,local_2c[0],uVar2);
        *(int *)(param_1 + 0x78) = iVar1;
        if (iVar1 == 0) {
          (*xmlFree)(puVar3);
          return (undefined4 *)0x0;
        }
        *(undefined4 *)(param_1 + 0x7c) = 0;
      }
      FUN_0008bb3c(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0x2c,5,puVar3);
      FUN_0008bb3c(*(int *)(param_1 + 0x1c) + 0x14,10,puVar3);
      iVar1 = *(int *)(param_3 + 0x2c);
joined_r0x000983fa:
      if (iVar1 != 0) {
        do {
          if (*(int *)(iVar1 + 0x24) == 0) {
            iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"name");
            if ((iVar4 == 0) &&
               (iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),&DAT_000df924), iVar4 == 0))
            goto LAB_0009843c;
          }
          else {
            iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema");
            if (iVar4 != 0) goto LAB_0009843c;
          }
          iVar1 = *(int *)(iVar1 + 0x18);
          if (iVar1 == 0) break;
        } while( true );
      }
      FUN_0008dc04(param_1,param_3);
      iVar1 = *(int *)(param_3 + 0xc);
      if (iVar1 == 0) {
        return puVar3;
      }
      if (*(int *)(iVar1 + 0x24) == 0) goto LAB_000984a0;
      iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"annotation");
      if ((iVar4 != 0) &&
         (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
        uVar2 = FUN_000908ac(param_1,iVar1,1);
        iVar1 = *(int *)(iVar1 + 0x18);
        puVar3[1] = uVar2;
        if (iVar1 == 0) {
          return puVar3;
        }
      }
      if (*(int *)(iVar1 + 0x24) == 0) goto LAB_000984a0;
      iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),&DAT_000d5668);
      if (iVar4 == 0) {
LAB_0009847c:
        if (*(int *)(iVar1 + 0x24) == 0) goto LAB_000984a0;
        iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"choice");
        if (iVar4 != 0) {
          iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema");
          uVar2 = 7;
          if (iVar4 != 0) goto LAB_00098546;
        }
        if (((*(int *)(iVar1 + 0x24) == 0) ||
            (iVar4 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"sequence"), iVar4 == 0)) ||
           (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) goto LAB_000984a0;
        uVar2 = 6;
      }
      else {
        iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema");
        uVar2 = 8;
        if (iVar4 == 0) goto LAB_0009847c;
      }
LAB_00098546:
      uVar2 = FUN_000977f0(param_1,param_2,iVar1,uVar2,0);
      iVar1 = *(int *)(iVar1 + 0x18);
      puVar3[3] = uVar2;
      if (iVar1 == 0) {
        return puVar3;
      }
LAB_000984a0:
      FUN_0009081c(param_1,0xbd9,param_3,iVar1,0,"(annotation?, (all | choice | sequence)?)");
      return puVar3;
    }
  }
  return (undefined4 *)0x0;
LAB_0009843c:
  FUN_0008ccec(param_1,iVar1);
  iVar1 = *(int *)(iVar1 + 0x18);
  goto joined_r0x000983fa;
}
