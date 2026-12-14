// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00088e6c、FUN_00079a40、xmlParseDocument、xmlDocGetRootElement、FUN_00079cec，使用字符串 "no instance to validate"，并访问全局量 LAB_00088fa2，根据条件分支处理。
// 名称：FUN_00088f10
// 地址：0x88f10
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00088f10(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;

  iVar2 = FUN_00088e6c();
  if (iVar2 < 0) {
    return -1;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar2 = 0;
    if (*(int *)(param_1 + 0x9c) == 0) {
      if ((*(int *)(param_1 + 0x24) == 0) || (*(int *)(param_1 + 0x28) == 0)) {
        pcVar7 = "no instance to validate";
        pcVar6 = "xmlSchemaVStart";
LAB_00088fa2:
        iVar2 = -1;
        FUN_00079a40(param_1,pcVar6,pcVar7);
      }
      else {
        iVar2 = xmlParseDocument();
      }
    }
  }
  else {
    iVar3 = xmlDocGetRootElement();
    if (iVar3 != 0) {
      iVar9 = 0;
      *(int *)(param_1 + 0x50) = iVar3;
      *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
      iVar10 = iVar3;
      do {
        if ((*(int *)(param_1 + 0xac) != -1) &&
           (*(int *)(param_1 + 0xac) <= *(int *)(param_1 + 0x5c))) goto LAB_000890d2;
        iVar2 = *(int *)(iVar10 + 4);
        if (iVar2 == 1) {
          *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
          iVar9 = FUN_00079cec(param_1);
          *(int *)(param_1 + 0x68) = iVar9;
          if (iVar9 == 0) {
            pcVar7 = "calling xmlSchemaGetFreshElemInfo()";
            pcVar6 = "xmlSchemaValidatorPushElem";
            goto LAB_00088fa2;
          }
          uVar1 = *(ushort *)(iVar10 + 0x38);
          *(int *)(iVar9 + 4) = iVar10;
          *(uint *)(iVar9 + 8) = (uint)uVar1;
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar10 + 8);
          if (*(int *)(iVar10 + 0x24) != 0) {
            *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(*(int *)(iVar10 + 0x24) + 8);
          }
          iVar2 = *(int *)(iVar10 + 0x2c);
          *(uint *)(iVar9 + 0x20) = *(uint *)(iVar9 + 0x20) | 0x20;
          *(undefined4 *)(param_1 + 0xa4) = 0;
          for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
            uVar11 = 0;
            if (*(int *)(iVar2 + 0x24) != 0) {
              uVar11 = *(undefined4 *)(*(int *)(iVar2 + 0x24) + 8);
            }
            uVar8 = *(undefined4 *)(iVar2 + 8);
            uVar12 = *(undefined4 *)(iVar9 + 8);
            uVar4 = xmlNodeListGetString
                              (*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0xc),1);
            iVar5 = FUN_0007b4fc(param_1,iVar2,uVar12,uVar8,uVar11,uVar4);
            if (iVar5 == -1) {
              pcVar6 = "calling xmlSchemaValidatorPushAttribute()";
              goto LAB_0008901c;
            }
          }
          iVar2 = FUN_00087c90(param_1);
          if (iVar2 == 0) {
            if ((*(int *)(param_1 + 0xac) == -1) ||
               (*(int *)(param_1 + 0x5c) < *(int *)(param_1 + 0xac))) goto LAB_000890ac;
          }
          else if (iVar2 == -1) {
            pcVar6 = "calling xmlSchemaValidateElem()";
LAB_0008901c:
            iVar2 = -1;
            FUN_00079a40(param_1,"xmlSchemaDocWalk",pcVar6);
            goto LAB_00088f4c;
          }
LAB_00089052:
          while( true ) {
            if (*(int *)(iVar10 + 4) == 1) {
              if (iVar10 != *(int *)(*(int *)(param_1 + 0x68) + 4)) {
                pcVar7 = "element position mismatch";
                pcVar6 = "xmlSchemaVDocWalk";
                goto LAB_00088fa2;
              }
              iVar2 = FUN_0007d19c(param_1);
              if (iVar2 < 0) {
                pcVar7 = "calling xmlSchemaValidatorPopElem()";
                pcVar6 = "xmlSchemaVDocWalk";
                goto LAB_00088fa2;
              }
              if (iVar3 == iVar10) goto LAB_00088f4c;
            }
LAB_000890d2:
            iVar2 = *(int *)(iVar10 + 0x18);
            if (iVar2 != 0) break;
            iVar10 = *(int *)(iVar10 + 0x14);
          }
        }
        else {
          if (1 < iVar2 - 3U) {
            if (1 < iVar2 - 5U) goto LAB_00089052;
            pcVar7 =
            "there is at least one entity reference in the node-tree currently being validated. Processing of entities with this XML Schema processor is not supported (yet). Please substitute entities before validation."
            ;
            pcVar6 = "xmlSchemaVDocWalk";
            goto LAB_00088fa2;
          }
          if (iVar9 != 0) {
            if ((int)(*(uint *)(iVar9 + 0x20) << 0x1a) < 0) {
              *(uint *)(iVar9 + 0x20) = *(uint *)(iVar9 + 0x20) ^ 0x20;
            }
          }
          iVar2 = FUN_0007de0a(param_1,iVar2,*(undefined4 *)(iVar10 + 0x28),0xffffffff,1);
          if (iVar2 < 0) {
            pcVar7 = "calling xmlSchemaVPushText()";
            pcVar6 = "xmlSchemaVDocWalk";
            goto LAB_00088fa2;
          }
LAB_000890ac:
          iVar2 = *(int *)(iVar10 + 0xc);
          if (iVar2 == 0) goto LAB_00089052;
        }
        iVar10 = iVar2;
      } while( true );
    }
    FUN_0007bdf8(param_1,1,0,0,"The document has no document element",0,0);
    iVar2 = 1;
  }
LAB_00088f4c:
  FUN_000828f8(param_1);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x30);
  }
  return iVar2;
}
