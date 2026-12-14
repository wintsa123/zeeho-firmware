// 功能：实现 xmlSAX2Characters：处理相关业务逻辑；调用 FUN_000b7914、FUN_000b6c3c、xmlStrdup、xmlDictOwns、memcpy，使用字符串 "xmlSAX2Characters"，并访问全局量 LAB_000b8454，根据条件分支处理。
// 名称：xmlSAX2Characters
// 地址：0xb8324
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2Characters(int param_1,void *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x34) != 0)) {
    iVar6 = *(int *)(*(int *)(param_1 + 0x34) + 0x10);
    if (iVar6 == 0) {
      iVar6 = FUN_000b7914();
      if (iVar6 != 0) {
        iVar1 = *(int *)(param_1 + 0x34);
        uVar2 = *(undefined4 *)(iVar1 + 0x20);
        *(int *)(iVar1 + 0xc) = iVar6;
        *(int *)(iVar1 + 0x10) = iVar6;
        *(int *)(iVar6 + 0x14) = iVar1;
        *(undefined4 *)(iVar6 + 0x20) = uVar2;
        *(uint *)(param_1 + 0x104) = param_3;
        *(uint *)(param_1 + 0x108) = param_3 + 1;
        return;
      }
LAB_000b8454:
      FUN_000b6c3c(param_1,"xmlSAX2Characters");
      return;
    }
    if ((*(int *)(iVar6 + 4) == 3) && (*(undefined5 **)(iVar6 + 8) == &xmlStringText)) {
      if (*(int *)(param_1 + 0x108) != 0) {
        iVar1 = *(int *)(iVar6 + 0x28);
        if (iVar1 == iVar6 + 0x2c) {
          iVar1 = xmlStrdup();
          *(int *)(iVar6 + 0x28) = iVar1;
          *(undefined4 *)(iVar6 + 0x2c) = 0;
        }
        else if (*(int *)(param_1 + 0x108) == *(int *)(param_1 + 0x104) + 1) {
          iVar1 = xmlDictOwns(*(undefined4 *)(param_1 + 0x128),iVar1);
          if (iVar1 == 0) {
            iVar1 = *(int *)(iVar6 + 0x28);
          }
          else {
            iVar1 = xmlStrdup(*(undefined4 *)(iVar6 + 0x28));
            *(int *)(iVar6 + 0x28) = iVar1;
          }
        }
        if (iVar1 == 0) {
          FUN_000b6c3c(param_1,"xmlSAX2Characters: xmlStrdup returned NULL");
          return;
        }
        uVar5 = *(uint *)(param_1 + 0x104);
        if ((10000000 < uVar5 + param_3) && (iVar3 = *(int *)(param_1 + 0x168) << 0xc, -1 < iVar3))
        {
          FUN_000b6c3c(param_1,"xmlSAX2Characters: huge text node",iVar3,param_4);
          return;
        }
        uVar4 = ~param_3;
        if (uVar5 <= uVar4) {
          uVar4 = *(int *)(param_1 + 0x108) + param_3;
          if (-1 < (int)uVar4) {
            if (*(int *)(param_1 + 0x108) <= (int)(uVar5 + param_3)) {
              iVar1 = (*xmlRealloc)(iVar1,uVar4 * 2);
              if (iVar1 == 0) goto LAB_000b8454;
              uVar5 = *(uint *)(param_1 + 0x104);
              *(uint *)(param_1 + 0x108) = uVar4 * 2;
              *(int *)(iVar6 + 0x28) = iVar1;
            }
            memcpy((void *)(iVar1 + uVar5),param_2,param_3);
            iVar1 = *(int *)(iVar6 + 0x28);
            iVar6 = *(int *)(param_1 + 0x104) + param_3;
            *(int *)(param_1 + 0x104) = iVar6;
            *(undefined1 *)(iVar1 + iVar6) = 0;
            return;
          }
        }
        FUN_000b6c3c(param_1,"xmlSAX2Characters overflow prevented",uVar4,param_4);
        return;
      }
      iVar1 = xmlTextConcat(iVar6);
      if (iVar1 != 0) {
        FUN_000b6c3c(param_1,"xmlSAX2Characters");
      }
      if (*(int *)(*(int *)(param_1 + 0x34) + 0xc) != 0) {
        iVar6 = xmlStrlen(*(undefined4 *)(iVar6 + 0x28));
        *(int *)(param_1 + 0x104) = iVar6;
        *(int *)(param_1 + 0x108) = iVar6 + 1;
        return;
      }
    }
    else {
      iVar6 = FUN_000b7914(param_1,param_2,param_3);
      if ((iVar6 != 0) &&
         (xmlAddChild(*(undefined4 *)(param_1 + 0x34),iVar6),
         *(int *)(*(int *)(param_1 + 0x34) + 0xc) != 0)) {
        *(uint *)(param_1 + 0x104) = param_3;
        *(uint *)(param_1 + 0x108) = param_3 + 1;
      }
    }
  }
  return;
}
