// 功能：实现 xmlOutputBufferCreateFilename：初始化、分配或创建对象并建立所需关联；调用 __xmlOutputBufferCreateFilenameValue、xmlRegisterDefaultOutputCallbacks、xmlParseURI、xmlStrEqual、xmlURIUnescapeString，使用字符串 "file"，并访问全局量 DAT_000d6f14，根据条件分支处理。
// 名称：xmlOutputBufferCreateFilename
// 地址：0x486f6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlOutputBufferCreateFilename(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar6;
  undefined4 unaff_r6;

  piVar3 = (int *)__xmlOutputBufferCreateFilenameValue();
  if (*piVar3 != 0) {
    puVar4 = (undefined4 *)__xmlOutputBufferCreateFilenameValue();
                    /* WARNING: Could not recover jumptable at 0x00048716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar3 = (int *)(*(code *)*puVar4)(param_1,param_2,param_3);
    return piVar3;
  }
  if (DAT_000d6f14 == 0) {
    xmlRegisterDefaultOutputCallbacks(param_1,param_2,param_3,0,unaff_r4,unaff_r5,unaff_r6);
  }
  if (param_1 != 0) {
    piVar3 = (int *)xmlParseURI(param_1);
    if (piVar3 != (int *)0x0) {
      if ((*piVar3 == 0) || (iVar1 = xmlStrEqual(*piVar3,"file"), iVar1 != 0)) {
        iVar1 = xmlURIUnescapeString(param_1,0);
      }
      else {
        iVar1 = 0;
      }
      xmlFreeURI(piVar3);
      if (iVar1 != 0) {
        puVar5 = &DAT_000d6f1c + DAT_000d6f18 * 0x10;
        iVar6 = DAT_000d6f18;
        while (iVar6 = iVar6 + -1, -1 < iVar6) {
          if (((*(code **)(puVar5 + -0x10) != (code *)0x0) &&
              (iVar2 = (**(code **)(puVar5 + -0x10))(iVar1), iVar2 != 0)) &&
             (iVar2 = (**(code **)(puVar5 + -0xc))(iVar1), iVar2 != 0)) goto LAB_00048618;
          puVar5 = puVar5 + -0x10;
        }
        iVar2 = 0;
LAB_00048618:
        (*xmlFree)(iVar1);
        if (iVar2 != 0) {
LAB_00048628:
          piVar3 = (int *)xmlAllocOutputBufferInternal(param_2);
          if (piVar3 == (int *)0x0) {
            return (int *)0x0;
          }
          *piVar3 = iVar2;
          piVar3[1] = *(int *)(&DAT_000d6f24 + iVar6 * 0x10);
          piVar3[2] = *(int *)(&DAT_000d6f28 + iVar6 * 0x10);
          return piVar3;
        }
      }
    }
    puVar5 = &DAT_000d6f1c + DAT_000d6f18 * 0x10;
    iVar6 = DAT_000d6f18;
    while (iVar6 = iVar6 + -1, -1 < iVar6) {
      if (((*(code **)(puVar5 + -0x10) != (code *)0x0) &&
          (iVar1 = (**(code **)(puVar5 + -0x10))(param_1), iVar1 != 0)) &&
         (iVar2 = (**(code **)(puVar5 + -0xc))(param_1), iVar2 != 0)) goto LAB_00048628;
      puVar5 = puVar5 + -0x10;
    }
  }
  return (int *)0x0;
}
