// 功能：实现 BTPhoneBookCbk：处理相关业务逻辑；调用 spbt::BpBlueToothCallbackImpl::BTPhoneBookCbk、android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "[%s:%d] Given pValue is NULL but event typ…
// 名称：BTPhoneBookCbk
// 地址：0x406f4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallbackImpl::BTPhoneBookCbk(int, spbt::_BTAddr*, spbt::BTPhonebookEvent, void*)
    */

void __thiscall
spbt::BpBlueToothCallbackImpl::BTPhoneBookCbk
          (BpBlueToothCallbackImpl *this,undefined4 param_2_00,uint param_2,uint param_4,
          int *param_5)

{
  ushort uVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  uint *puVar5;
  void *pvVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  android::Parcel::Parcel(aPStack_88);
  android::Parcel::Parcel(aPStack_58);
  IBlueToothCallback::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_88);
  android::Parcel::writeInt32((int)aPStack_88);
  android::Parcel::write(aPStack_88,param_2);
  if (3 < param_4 - 0xb) {
    android::Parcel::writeInt32((int)aPStack_88);
  }
  uVar7 = param_4;
  switch(param_4) {
  case 0:
  case 1:
  case 2:
    if (param_5 == (int *)0x0) {
      uVar17 = 0xdf;
      pcVar13 = "[%s:%d] Given pValue is NULL but event type is %d\n";
    }
    else {
      if (param_5[1] != 0) {
        android::Parcel::writeInt32((int)aPStack_88);
        if (*param_5 != 0) {
          piVar9 = (int *)param_5[1];
          goto LAB_000407c6;
        }
        break;
      }
      uVar17 = 0xe6;
      pcVar13 = "[%s:%d] Given pstRecord is NULL but event type is %d\n";
    }
    goto LAB_00040788;
  case 3:
  case 7:
  case 9:
    break;
  case 4:
  case 5:
  case 6:
    if (param_5 != (int *)0x0) {
      android::Parcel::writeInt32((int)aPStack_88);
      android::Parcel::writeInt32((int)aPStack_88);
      piVar9 = (int *)param_5[2];
      goto LAB_000407c6;
    }
    uVar17 = 0x10d;
    pcVar13 = "[%s:%d] Given pValue is NULL but event type is %d\n";
LAB_00040788:
    __android_log_print(6,&DAT_000516ba,pcVar13,"BTPhoneBookCbk",uVar17,uVar7);
LAB_00040836:
    android::Parcel::writeInt32((int)aPStack_88);
    break;
  case 8:
    piVar9 = param_5;
LAB_000407c6:
    android::Parcel::write(aPStack_88,(uint)piVar9);
    break;
  case 10:
    if ((param_5 == (int *)0x0) || (*param_5 < 0)) {
      uVar17 = 0x11f;
      pcVar13 = "[%s:%d] Given pValue is NULL or phonebookSize < 0 but event type is %d\n";
      uVar7 = 10;
      goto LAB_00040788;
    }
    __android_log_print(4,&DAT_000516ba,"[%s:%d] EVNET_PB_PHONEBOOK_SIZE phonebookSize:%d\n",
                        "BTPhoneBookCbk",0x124,*param_5);
    goto LAB_00040836;
  case 0xb:
  case 0xc:
    if (param_5 == (int *)0x0) {
      uVar17 = 0x130;
      pcVar13 = "[%s:%d] phVcardRes is NULL but event type is %d\n";
      goto LAB_0004087c;
    }
    iVar4 = BTPhonebookParser_getParserBuf(0);
    if (param_5[3] != 0) {
      if (param_5[1] == 0) {
        BTPhonebookParser_vCardParser(param_5[3],0,param_5[2],iVar4);
      }
      else {
        BTPhonebookParser_atDataParser();
      }
    }
    puVar5 = (uint *)0x0;
    if (*(short *)(iVar4 + 6) != 0) {
      puVar5 = operator_new(8);
      uVar1 = *(ushort *)(iVar4 + 6);
      *puVar5 = (uint)uVar1;
      pvVar6 = operator_new__((uint)uVar1 * 300);
      puVar5[1] = (uint)pvVar6;
      for (uVar7 = 0; uVar7 < *puVar5; uVar7 = uVar7 + 1) {
        iVar14 = uVar7 * 0x144;
        iVar15 = uVar7 * 300;
        uVar10 = puVar5[1];
        iVar16 = *(int *)(iVar4 + 8) + iVar14;
        *(undefined4 *)(uVar10 + iVar15 + 0x128) = *(undefined4 *)(iVar16 + 0x140);
        puVar8 = (undefined4 *)(iVar16 + 0x11c);
        puVar11 = (undefined4 *)(uVar10 + iVar15 + 0x100);
        do {
          puVar2 = puVar8 + 1;
          *puVar11 = *puVar8;
          puVar8 = puVar2;
          puVar11 = puVar11 + 1;
        } while (puVar2 != (undefined4 *)(iVar16 + 0x140));
        *(undefined1 *)(puVar5[1] + iVar15 + 0x123) = 0;
        memcpy((void *)(puVar5[1] + iVar15),(void *)(*(int *)(iVar4 + 8) + iVar14 + 2),0x80);
        memcpy((void *)(puVar5[1] + iVar15 + 0x80),(void *)(*(int *)(iVar4 + 8) + iVar14 + 0x82),
               0x80);
        *(undefined1 *)(puVar5[1] + iVar15 + 0x7f) = 0;
        *(undefined1 *)(puVar5[1] + iVar15 + 0xff) = 0;
        switch(*(undefined4 *)(iVar14 + *(int *)(iVar4 + 8) + 0x118)) {
        case 0:
        case 4:
          uVar17 = 3;
          iVar15 = puVar5[1] + iVar15;
          break;
        case 1:
          uVar17 = 1;
          iVar15 = puVar5[1] + iVar15;
          break;
        case 2:
          uVar17 = 2;
          iVar15 = puVar5[1] + iVar15;
          break;
        case 3:
          uVar17 = 0;
          iVar15 = puVar5[1] + iVar15;
          break;
        default:
          goto switchD_00040966_default;
        }
        *(undefined4 *)(iVar15 + 0x124) = uVar17;
switchD_00040966_default:
      }
      *(undefined2 *)(iVar4 + 6) = 0;
    }
    android::Parcel::writeInt32((int)aPStack_88);
    if (puVar5 == (uint *)0x0) goto LAB_00040836;
    android::Parcel::writeInt32((int)aPStack_88);
    android::Parcel::write(aPStack_88,puVar5[1]);
    if ((void *)puVar5[1] != (void *)0x0) {
      operator_delete__((void *)puVar5[1]);
    }
    uVar7 = 8;
LAB_000409d8:
    operator_delete(puVar5,uVar7);
    break;
  case 0xd:
  case 0xe:
    if (param_5 != (int *)0x0) {
      pbVar3 = (byte *)BTPhonebookParser_getParserBuf(1);
      iVar4 = param_5[3];
      if (iVar4 != 0) {
        if (param_5[1] == 0) {
          BTPhonebookParser_vCardParser(iVar4,1,param_5[2],pbVar3);
        }
        else {
          BTPhonebookParser_atDataParser(iVar4,1,param_5[2],pbVar3,0);
        }
      }
      if (*pbVar3 == 0) {
        puVar5 = (uint *)0x0;
      }
      else {
        BnBlueTooth::addBTPhoneHistoryRecordIndex((uint)*pbVar3);
        puVar5 = operator_new(0xc);
        pvVar6 = operator_new__((uint)*pbVar3 * 0x144);
        puVar5[2] = (uint)pvVar6;
        uVar7 = BnBlueTooth::getBTPhoneHistoryRecordIndex();
        *puVar5 = uVar7;
        puVar5[1] = (uint)*pbVar3;
        for (uVar7 = 0; uVar7 < puVar5[1]; uVar7 = uVar7 + 1) {
          iVar16 = uVar7 * 0x144;
          iVar4 = *(int *)(pbVar3 + 4);
          puVar8 = (undefined4 *)(iVar4 + iVar16 + 0x11c);
          puVar11 = (undefined4 *)(puVar5[2] + iVar16);
          do {
            puVar2 = puVar8 + 1;
            *puVar11 = *puVar8;
            puVar8 = puVar2;
            puVar11 = puVar11 + 1;
          } while (puVar2 != (undefined4 *)(iVar4 + iVar16 + 0x140));
          *(undefined1 *)(puVar5[2] + iVar16 + 0x23) = 0;
          memcpy((void *)(puVar5[2] + iVar16 + 0x24),(void *)(*(int *)(pbVar3 + 4) + iVar16 + 2),
                 0x80);
          memcpy((void *)(puVar5[2] + iVar16 + 0xa4),(void *)(*(int *)(pbVar3 + 4) + iVar16 + 0x82),
                 0x80);
          *(undefined1 *)(puVar5[2] + iVar16 + 0xa3) = 0;
          *(undefined1 *)(puVar5[2] + iVar16 + 0x123) = 0;
          iVar4 = *(int *)(pbVar3 + 4);
          puVar8 = (undefined4 *)(iVar4 + iVar16 + 0x102);
          puVar11 = (undefined4 *)(puVar5[2] + iVar16 + 300);
          do {
            puVar2 = puVar8 + 1;
            puVar12 = puVar11 + 1;
            *puVar11 = *puVar8;
            puVar8 = puVar2;
            puVar11 = puVar12;
          } while (puVar2 != (undefined4 *)(iVar4 + iVar16 + 0x116));
          *(undefined1 *)puVar12 = *(undefined1 *)puVar2;
          *(undefined1 *)(puVar5[2] + iVar16 + 0x140) = 0;
          iVar4 = *(int *)(pbVar3 + 4);
          switch(*(undefined4 *)(iVar4 + iVar16 + 0x118)) {
          case 0:
          case 4:
            uVar17 = 3;
            iVar14 = puVar5[2] + iVar16;
            break;
          case 1:
            uVar17 = 1;
            iVar14 = puVar5[2] + iVar16;
            break;
          case 2:
            uVar17 = 2;
            iVar14 = puVar5[2] + iVar16;
            break;
          case 3:
            uVar17 = 0;
            iVar14 = puVar5[2] + iVar16;
            break;
          default:
            goto switchD_00040b1e_default;
          }
          *(undefined4 *)(iVar14 + 0x128) = uVar17;
switchD_00040b1e_default:
          switch(*(undefined1 *)(iVar4 + iVar16)) {
          case 0:
            uVar17 = 1;
            iVar16 = puVar5[2] + iVar16;
            break;
          case 1:
            uVar17 = 2;
            iVar16 = puVar5[2] + iVar16;
            break;
          case 2:
            uVar17 = 3;
            iVar16 = puVar5[2] + iVar16;
            break;
          case 3:
            uVar17 = 4;
            iVar16 = puVar5[2] + iVar16;
            break;
          default:
            goto switchD_00040b3a_default;
          }
          *(undefined4 *)(iVar16 + 0x124) = uVar17;
switchD_00040b3a_default:
        }
        *pbVar3 = 0;
      }
      android::Parcel::writeInt32((int)aPStack_88);
      if (puVar5 != (uint *)0x0) {
        android::Parcel::writeInt32((int)aPStack_88);
        android::Parcel::writeInt32((int)aPStack_88);
        android::Parcel::write(aPStack_88,puVar5[2]);
        if ((void *)puVar5[2] != (void *)0x0) {
          operator_delete__((void *)puVar5[2]);
        }
        uVar7 = 0xc;
        goto LAB_000409d8;
      }
      goto LAB_00040836;
    }
    uVar17 = 0x197;
    pcVar13 = "[%s:%d] phVcardRes is NULL but event type is %d\n";
    goto LAB_0004087c;
  default:
    uVar17 = 0x216;
    pcVar13 = "[%s:%d] Unknown event type: %d\n";
LAB_0004087c:
    __android_log_print(6,&DAT_000516ba,pcVar13,"BTPhoneBookCbk",uVar17,param_4);
  }
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),5,aPStack_88,aPStack_58,0);
  if (param_4 == 0xd) {
    if (*param_5 == 0) goto LAB_00040c04;
  }
  else if (param_4 < 0xe) {
    if (1 < param_4 - 5) goto LAB_00040c04;
  }
  else if (param_4 != 0xe) goto LAB_00040c04;
  BnBlueTooth::releaseBTPhoneHistoryRecordBuffer();
LAB_00040c04:
  android::Parcel::~Parcel(aPStack_58);
  android::Parcel::~Parcel(aPStack_88);
  return;
}
