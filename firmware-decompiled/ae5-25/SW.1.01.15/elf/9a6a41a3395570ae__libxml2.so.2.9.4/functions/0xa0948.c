// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009945c、FUN_0008dcbc、FUN_000991b4、xmlParseDocument、xmlDocGetRootElement，使用字符串 "xmlSchemaVStart"，并访问全局量 LAB_000a0a50，根据条件分支处理。
// 名称：FUN_000a0948
// 地址：0xa0948
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000a0948(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;

  iVar1 = FUN_0009945c();
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else if (*(int *)(param_1 + 0x18) == 0) {
    if (*(int *)(param_1 + 0xa0) == 0) {
      if ((*(int *)(param_1 + 0x24) == 0) || (*(int *)(param_1 + 0x28) == 0)) {
        FUN_0008dcbc(param_1,"xmlSchemaVStart","no instance to validate");
        FUN_000991b4(param_1);
        return -1;
      }
      iVar1 = xmlParseDocument();
LAB_000a0a50:
      FUN_000991b4(param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    else {
      FUN_000991b4(param_1);
    }
    iVar1 = *(int *)(param_1 + 0x34);
  }
  else {
    iVar7 = *(int *)(param_1 + 0x54);
    if ((iVar7 != 0) || (iVar7 = xmlDocGetRootElement(), iVar7 != 0)) {
      iVar5 = 0;
      *(int *)(param_1 + 0x54) = iVar7;
      *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
      iVar6 = iVar7;
      do {
        if ((*(int *)(param_1 + 0xb0) != -1) &&
           (*(int *)(param_1 + 0xb0) <= *(int *)(param_1 + 0x60))) goto LAB_000a099c;
        iVar1 = *(int *)(iVar6 + 4);
        if (iVar1 == 1) {
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
          iVar5 = FUN_0008dfb8(param_1);
          *(int *)(param_1 + 0x6c) = iVar5;
          if (iVar5 == 0) {
            FUN_0008dcbc(param_1,"xmlSchemaValidatorPushElem","calling xmlSchemaGetFreshElemInfo()")
            ;
            FUN_000991b4(param_1);
            return -1;
          }
          uVar8 = (uint)*(ushort *)(iVar6 + 0x38);
          uVar4 = *(undefined4 *)(iVar6 + 8);
          iVar1 = *(int *)(iVar6 + 0x24);
          *(int *)(iVar5 + 4) = iVar6;
          *(uint *)(iVar5 + 8) = uVar8;
          *(undefined4 *)(iVar5 + 0xc) = uVar4;
          if (iVar1 != 0) {
            *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar1 + 8);
          }
          iVar1 = *(int *)(iVar6 + 0x2c);
          *(uint *)(iVar5 + 0x20) = *(uint *)(iVar5 + 0x20) | 0x20;
          *(undefined4 *)(param_1 + 0xa8) = 0;
          if (iVar1 != 0) {
            while( true ) {
              uVar4 = 0;
              if (*(int *)(iVar1 + 0x24) != 0) {
                uVar4 = *(undefined4 *)(*(int *)(iVar1 + 0x24) + 8);
              }
              uVar9 = *(undefined4 *)(iVar1 + 8);
              uVar2 = xmlNodeListGetString
                                (*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0xc),1);
              iVar3 = FUN_0008f928(param_1,iVar1,uVar8,uVar9,uVar4,uVar2);
              if (iVar3 == -1) {
                FUN_0008dcbc(param_1,"xmlSchemaDocWalk","calling xmlSchemaValidatorPushAttribute()")
                ;
                FUN_000991b4(param_1);
                return -1;
              }
              iVar1 = *(int *)(iVar1 + 0x18);
              if (iVar1 == 0) break;
              uVar8 = *(uint *)(iVar5 + 8);
            }
          }
          iVar1 = FUN_0009f478(param_1);
          if (iVar1 != 0) {
            if (iVar1 == -1) {
              FUN_0008dcbc(param_1,"xmlSchemaDocWalk","calling xmlSchemaValidateElem()");
              FUN_000991b4(param_1);
              return -1;
            }
LAB_000a0a1a:
            if (*(int *)(iVar6 + 4) != 1) goto LAB_000a099c;
            goto LAB_000a0a20;
          }
          if ((*(int *)(param_1 + 0xb0) != -1) &&
             (*(int *)(param_1 + 0xb0) <= *(int *)(param_1 + 0x60))) goto LAB_000a0a1a;
LAB_000a0a14:
          iVar1 = *(int *)(iVar6 + 0xc);
          if (iVar1 == 0) goto LAB_000a0a1a;
        }
        else {
          if (iVar1 - 3U < 2) {
            if (iVar5 != 0) {
              if ((int)(*(uint *)(iVar5 + 0x20) << 0x1a) < 0) {
                *(uint *)(iVar5 + 0x20) = *(uint *)(iVar5 + 0x20) ^ 0x20;
              }
            }
            iVar1 = FUN_00093c14(param_1,iVar1,*(undefined4 *)(iVar6 + 0x28),0xffffffff,1);
            if (iVar1 < 0) {
              FUN_0008dcbc(param_1,"xmlSchemaVDocWalk","calling xmlSchemaVPushText()");
              FUN_000991b4(param_1);
              return -1;
            }
            goto LAB_000a0a14;
          }
          if (iVar1 - 5U < 2) {
            FUN_0008dcbc(param_1,"xmlSchemaVDocWalk",
                         "there is at least one entity reference in the node-tree currently being validated. Processing of entities with this XML Schema processor is not supported (yet). Please substitute entities before validation."
                        );
            FUN_000991b4(param_1);
            return -1;
          }
          while( true ) {
            if (iVar1 == 1) {
LAB_000a0a20:
              if (iVar6 != *(int *)(*(int *)(param_1 + 0x6c) + 4)) {
                FUN_0008dcbc(param_1,"xmlSchemaVDocWalk","element position mismatch");
                FUN_000991b4(param_1);
                return -1;
              }
              iVar1 = FUN_00092cf4(param_1);
              if (iVar1 < 0) {
                FUN_0008dcbc(param_1,"xmlSchemaVDocWalk","calling xmlSchemaValidatorPopElem()");
                FUN_000991b4(param_1);
                return -1;
              }
              if (iVar6 == iVar7) goto LAB_000a0a50;
            }
LAB_000a099c:
            iVar1 = *(int *)(iVar6 + 0x18);
            if (iVar1 != 0) break;
            iVar6 = *(int *)(iVar6 + 0x14);
            iVar1 = *(int *)(iVar6 + 4);
          }
        }
        iVar6 = iVar1;
      } while( true );
    }
    iVar1 = 1;
    FUN_00091450(param_1,1,0,0,"The document has no document element",0,0,0,0);
    FUN_000991b4(param_1);
  }
  return iVar1;
}
