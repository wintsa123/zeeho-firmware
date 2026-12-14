// 功能：实现 selectMediaItemCollection：中止执行流程或报告断言失败；调用 media_library::MediaLibDBImpl::selectMediaItemCollection、operator_new、iAP2MediaItemGroupImpl::iAP2MediaItemGroupImpl、MediaCollectionGroupImpl::MediaCollectionGroupImpl、db_scan，使用字符串 "mediaLibraryDB"，并访问全局量 LAB_0…
// 名称：selectMediaItemCollection
// 地址：0x1a7f0
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::selectMediaItemCollection(media_library::MediaCollectionType,
   media_library::OrderType, media_library::MediaType) */

MediaCollectionGroupImpl * __thiscall
media_library::MediaLibDBImpl::selectMediaItemCollection
          (MediaLibDBImpl *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  iAP2MediaItemGroupImpl *this_00;
  MediaCollectionGroupImpl *this_01;
  int iVar1;
  undefined4 *__ptr;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  uint __line;
  undefined4 *puVar5;
  code *pcVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;

  this_00 = operator_new(0x24);
  iAP2MediaItemGroupImpl::iAP2MediaItemGroupImpl(this_00);
  this_01 = operator_new(0x3c);
  MediaCollectionGroupImpl::MediaCollectionGroupImpl(this_01);
  iVar1 = db_scan(*(undefined4 *)(this + 0x128),this_00,scanTable,param_2,param_3);
  if (iVar1 < 0) {
    __android_log_print(6,"mediaLibraryDB","%s error !","selectMediaItemCollection");
  }
  else {
    iVar1 = (**(code **)(*(int *)this_00 + 8))(this_00);
    if (iVar1 != 0) {
      __ptr = malloc(iVar1 * 8);
      if (__ptr == (undefined4 *)0x0) {
        __line = 0x2be;
        pcVar2 = "Ids";
LAB_0001a8a0:
                    /* WARNING: Subroutine does not return */
        __assert_fail(pcVar2,"mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",__line,
                      "virtual media_library::MediaCollectionGroup* media_library::MediaLibDBImpl::selectMediaItemCollection(media_library::MediaCollectionType, media_library::OrderType, media_library::MediaType)"
                     );
      }
      for (puVar5 = __ptr; __ptr + iVar1 * 2 != puVar5; puVar5 = puVar5 + 2) {
        *puVar5 = 1;
        puVar5[1] = 0;
      }
      iVar7 = 0;
      do {
        piVar3 = (int *)(**(code **)(*(int *)this_00 + 0xc))(this_00,iVar7);
        if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0x14))(), iVar4 == param_4)) {
          switch(param_2) {
          case 6:
            uVar8 = (**(code **)(*piVar3 + 0x20))(piVar3);
            iVar4 = FUN_00018e5e(__ptr,iVar1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
            if (iVar4 != 0) {
              FUN_00018e86(__ptr);
              pcVar2 = (char *)(**(code **)(*piVar3 + 0x24))(piVar3);
              if (pcVar2 == (char *)0x0) {
                __line = 0x2ce;
                pcVar2 = "albtitle";
                goto LAB_0001a8a0;
              }
              iVar4 = strcmp(pcVar2,"(NULL)");
              if (iVar4 != 0) {
                pcVar6 = *(code **)(*piVar3 + 0x20);
LAB_0001a94c:
                uVar9 = (*pcVar6)(piVar3);
                MediaCollectionGroupImpl::addMediaItemGroup((char *)this_01,uVar9);
              }
            }
            break;
          default:
            __android_log_print(6,"mediaLibraryDB","%s type is error ","selectMediaItemCollection");
            break;
          case 0xc:
            uVar8 = (**(code **)(*piVar3 + 0x38))(piVar3);
            iVar4 = FUN_00018e5e(__ptr,iVar1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
            if (iVar4 != 0) {
              FUN_00018e86(__ptr);
              pcVar2 = (char *)(**(code **)(*piVar3 + 0x3c))(piVar3);
              if (pcVar2 == (char *)0x0) {
                __line = 0x2db;
                pcVar2 = "artist";
                goto LAB_0001a8a0;
              }
              iVar4 = strcmp(pcVar2,"(NULL)");
              if (iVar4 != 0) {
                pcVar6 = *(code **)(*piVar3 + 0x38);
                goto LAB_0001a94c;
              }
            }
            break;
          case 0xe:
            uVar8 = (**(code **)(*piVar3 + 0x40))(piVar3);
            iVar4 = FUN_00018e5e(__ptr,iVar1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
            if (iVar4 != 0) {
              FUN_00018e86(__ptr);
              pcVar2 = (char *)(**(code **)(*piVar3 + 0x44))(piVar3);
              if (pcVar2 == (char *)0x0) {
                __line = 0x2e8;
                pcVar2 = "album";
                goto LAB_0001a8a0;
              }
              iVar4 = strcmp(pcVar2,"(NULL)");
              if (iVar4 != 0) {
                pcVar6 = *(code **)(*piVar3 + 0x40);
                goto LAB_0001a94c;
              }
            }
            break;
          case 0x10:
            uVar8 = (**(code **)(*piVar3 + 0x48))(piVar3);
            iVar4 = FUN_00018e5e(__ptr,iVar1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
            if (iVar4 != 0) {
              FUN_00018e86(__ptr);
              pcVar2 = (char *)(**(code **)(*piVar3 + 0x4c))(piVar3);
              if (pcVar2 == (char *)0x0) {
                __line = 0x2f5;
                pcVar2 = "gene";
                goto LAB_0001a8a0;
              }
              iVar4 = strcmp(pcVar2,"(NULL)");
              if (iVar4 != 0) {
                pcVar6 = *(code **)(*piVar3 + 0x48);
                goto LAB_0001a94c;
              }
            }
            break;
          case 0x12:
            uVar8 = (**(code **)(*piVar3 + 0x50))(piVar3);
            iVar4 = FUN_00018e5e(__ptr,iVar1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
            if (iVar4 != 0) {
              FUN_00018e86(__ptr);
              pcVar2 = (char *)(**(code **)(*piVar3 + 0x54))(piVar3);
              if (pcVar2 == (char *)0x0) {
                __line = 0x302;
                pcVar2 = "comp";
                goto LAB_0001a8a0;
              }
              iVar4 = strcmp(pcVar2,"(NULL)");
              if (iVar4 != 0) {
                pcVar6 = *(code **)(*piVar3 + 0x50);
                goto LAB_0001a94c;
              }
            }
          }
        }
        iVar7 = iVar7 + 1;
        if (iVar1 == iVar7) {
          (**(code **)(*(int *)this + 0x3c))(this,this_00);
          free(__ptr);
          return this_01;
        }
      } while( true );
    }
  }
  (**(code **)(*(int *)this_00 + 4))(this_00);
  (**(code **)(*(int *)this_01 + 4))(this_01);
  return (MediaCollectionGroupImpl *)0x0;
}
