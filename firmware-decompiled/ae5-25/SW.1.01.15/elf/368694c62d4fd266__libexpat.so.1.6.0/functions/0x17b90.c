// 功能：实现 XML_GetBuffer：查询、读取或获取所需数据；调用 memcpy、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：XML_GetBuffer
// 地址：0x17b90
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int XML_GetBuffer(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;

  if (*(int *)(param_1 + 0x1e0) == 2) {
    *(undefined4 *)(param_1 + 0x11c) = 0x24;
    return 0;
  }
  if (*(int *)(param_1 + 0x1e0) == 3) {
    iVar1 = 0;
    *(undefined4 *)(param_1 + 0x11c) = 0x21;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar5 = *(int *)(param_1 + 0x20);
    if (iVar5 - iVar1 < param_2) {
      iVar4 = *(int *)(param_1 + 0x18);
      pvVar6 = *(void **)(param_1 + 8);
      iVar7 = iVar4 - (int)pvVar6;
      iVar3 = iVar7;
      if (0x3ff < iVar7) {
        iVar3 = 0x400;
      }
      iVar2 = param_2 + (iVar1 - iVar4) + iVar3;
      if (iVar5 - (int)pvVar6 < iVar2) {
        iVar5 = iVar5 - iVar4;
        if (iVar5 == 0) {
          iVar5 = 0x400;
        }
        do {
          iVar5 = iVar5 * 2;
        } while (iVar5 < iVar2);
        pvVar6 = (void *)(**(code **)(param_1 + 0xc))(iVar5);
        if (pvVar6 == (void *)0x0) {
          *(undefined4 *)(param_1 + 0x11c) = 1;
          return 0;
        }
        iVar1 = *(int *)(param_1 + 0x18);
        *(void **)(param_1 + 0x20) = (void *)(iVar5 + (int)pvVar6);
        if (iVar1 == 0) {
          *(void **)(param_1 + 8) = pvVar6;
          iVar1 = *(int *)(param_1 + 0x1c) + (int)pvVar6;
          *(void **)(param_1 + 0x18) = pvVar6;
          *(int *)(param_1 + 0x1c) = iVar1;
        }
        else {
          iVar5 = iVar1 - *(int *)(param_1 + 8);
          if (0x3ff < iVar5) {
            iVar5 = 0x400;
          }
          memcpy(pvVar6,(void *)(iVar1 - iVar5),(*(int *)(param_1 + 0x1c) - iVar1) + iVar5);
          (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 8));
          iVar1 = *(int *)(param_1 + 0x18);
          *(void **)(param_1 + 8) = pvVar6;
          *(int *)(param_1 + 0x18) = (int)pvVar6 + iVar5;
          iVar1 = (*(int *)(param_1 + 0x1c) - iVar1) + iVar5 + (int)pvVar6;
          *(int *)(param_1 + 0x1c) = iVar1;
        }
      }
      else if (iVar3 < iVar7) {
        iVar7 = iVar7 - iVar3;
        memmove(pvVar6,(void *)((int)pvVar6 + iVar7),iVar3 + (iVar1 - iVar4));
        iVar1 = *(int *)(param_1 + 0x1c) - iVar7;
        *(int *)(param_1 + 0x1c) = iVar1;
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - iVar7;
      }
      *(undefined4 *)(param_1 + 0x120) = 0;
      *(undefined4 *)(param_1 + 0x124) = 0;
      *(undefined4 *)(param_1 + 0x128) = 0;
      return iVar1;
    }
  }
  return iVar1;
}
