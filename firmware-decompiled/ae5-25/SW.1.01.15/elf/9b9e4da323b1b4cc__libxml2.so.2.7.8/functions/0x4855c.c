// 功能：实现 __xmlOutputBufferCreateFilename：初始化、分配或创建对象并建立所需关联；调用 xmlRegisterDefaultOutputCallbacks、xmlParseURI、xmlStrEqual、xmlURIUnescapeString、xmlFreeURI，使用字符串 "file"，并访问全局量 DAT_000d6f14，根据条件分支处理。
// 名称：__xmlOutputBufferCreateFilename
// 地址：0x4855c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * __xmlOutputBufferCreateFilename(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;

  if (DAT_000d6f14 == 0) {
    xmlRegisterDefaultOutputCallbacks();
  }
  if (param_1 != 0) {
    piVar1 = (int *)xmlParseURI(param_1);
    if (piVar1 != (int *)0x0) {
      if ((*piVar1 == 0) || (iVar2 = xmlStrEqual(*piVar1,"file"), iVar2 != 0)) {
        iVar2 = xmlURIUnescapeString(param_1,0);
      }
      else {
        iVar2 = 0;
      }
      xmlFreeURI(piVar1);
      if (iVar2 != 0) {
        puVar4 = &DAT_000d6f1c + DAT_000d6f18 * 0x10;
        iVar5 = DAT_000d6f18;
        while (iVar5 = iVar5 + -1, -1 < iVar5) {
          if (((*(code **)(puVar4 + -0x10) != (code *)0x0) &&
              (iVar3 = (**(code **)(puVar4 + -0x10))(iVar2), iVar3 != 0)) &&
             (iVar3 = (**(code **)(puVar4 + -0xc))(iVar2), iVar3 != 0)) goto LAB_00048618;
          puVar4 = puVar4 + -0x10;
        }
        iVar3 = 0;
LAB_00048618:
        (*xmlFree)(iVar2);
        if (iVar3 != 0) {
LAB_00048628:
          piVar1 = (int *)xmlAllocOutputBufferInternal(param_2);
          if (piVar1 == (int *)0x0) {
            return (int *)0x0;
          }
          *piVar1 = iVar3;
          piVar1[1] = *(int *)(&DAT_000d6f24 + iVar5 * 0x10);
          piVar1[2] = *(int *)(&DAT_000d6f28 + iVar5 * 0x10);
          return piVar1;
        }
      }
    }
    puVar4 = &DAT_000d6f1c + DAT_000d6f18 * 0x10;
    iVar5 = DAT_000d6f18;
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      if (((*(code **)(puVar4 + -0x10) != (code *)0x0) &&
          (iVar2 = (**(code **)(puVar4 + -0x10))(param_1), iVar2 != 0)) &&
         (iVar3 = (**(code **)(puVar4 + -0xc))(param_1), iVar3 != 0)) goto LAB_00048628;
      puVar4 = puVar4 + -0x10;
    }
  }
  return (int *)0x0;
}
