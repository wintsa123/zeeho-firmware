// 功能：实现 __xmlOutputBufferCreateFilename：初始化、分配或创建对象并建立所需关联；调用 FUN_00050734、xmlParseURI、xmlStrEqual、xmlURIUnescapeString、xmlFreeURI，操作全局量 DAT_000f70c4、DAT_000c78d0，根据条件分支处理，包含循环遍历。
// 名称：__xmlOutputBufferCreateFilename
// 地址：0x51570
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * __xmlOutputBufferCreateFilename(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  bool bVar6;

  if (DAT_000f70c4 == 0) {
    FUN_00050734();
  }
  if (param_1 != 0) {
    piVar1 = (int *)xmlParseURI(param_1);
    if (piVar1 != (int *)0x0) {
      if ((*piVar1 == 0) || (iVar2 = xmlStrEqual(*piVar1,&DAT_000c78d0), iVar2 != 0)) {
        iVar2 = xmlURIUnescapeString(param_1,0);
        xmlFreeURI(piVar1);
        if (iVar2 != 0) {
          if (-1 < DAT_000f6fd0 + -1) {
            puVar5 = &DAT_000f6fd4 + DAT_000f6fd0 * 0x10;
            iVar4 = DAT_000f6fd0 + -1;
            do {
              if (((*(code **)(puVar5 + -0x10) != (code *)0x0) &&
                  (iVar3 = (**(code **)(puVar5 + -0x10))(iVar2), iVar3 != 0)) &&
                 (iVar3 = (**(code **)(puVar5 + -0xc))(iVar2), iVar3 != 0)) {
                (*xmlFree)(iVar2);
                goto LAB_00051650;
              }
              puVar5 = puVar5 + -0x10;
              bVar6 = iVar4 != 0;
              iVar4 = iVar4 + -1;
            } while (bVar6);
          }
          (*xmlFree)(iVar2);
        }
      }
      else {
        xmlFreeURI(piVar1);
      }
    }
    if (-1 < DAT_000f6fd0 + -1) {
      puVar5 = &DAT_000f6fd4 + DAT_000f6fd0 * 0x10;
      iVar4 = DAT_000f6fd0 + -1;
      do {
        if (((*(code **)(puVar5 + -0x10) != (code *)0x0) &&
            (iVar2 = (**(code **)(puVar5 + -0x10))(param_1), iVar2 != 0)) &&
           (iVar3 = (**(code **)(puVar5 + -0xc))(param_1), iVar3 != 0)) {
LAB_00051650:
          piVar1 = (int *)xmlAllocOutputBufferInternal(param_2);
          if (piVar1 == (int *)0x0) {
            return (int *)0x0;
          }
          *piVar1 = iVar3;
          iVar2 = *(int *)(&DAT_000f6fe0 + iVar4 * 0x10);
          piVar1[1] = *(int *)(&DAT_000f6fdc + iVar4 * 0x10);
          piVar1[2] = iVar2;
          return piVar1;
        }
        puVar5 = puVar5 + -0x10;
        bVar6 = iVar4 != 0;
        iVar4 = iVar4 + -1;
      } while (bVar6);
    }
  }
  return (int *)0x0;
}
