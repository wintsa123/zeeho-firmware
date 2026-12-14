// 功能：实现 xmlSearchNs：查询、读取或获取所需数据；调用 xmlStrEqual、FUN_00040268、xmlStrdup、FUN_0004041e，使用字符串 "searching namespace"，并访问全局量 DAT_000a97db，根据条件分支处理。
// 名称：xmlSearchNs
// 地址：0x42f98
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlSearchNs(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  if (param_2 != 0) {
    if ((param_3 != 0) && (iVar1 = xmlStrEqual(param_3,&DAT_000a97db), iVar1 != 0)) {
      if (param_1 == 0) {
        if (*(int *)(param_2 + 4) == 1) {
          puVar2 = (undefined4 *)(*xmlMalloc)(0x18);
          if (puVar2 == (undefined4 *)0x0) {
            FUN_00040268("searching namespace");
            return (undefined4 *)0x0;
          }
          *puVar2 = 0;
          puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar2[4] = 0;
          puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar2[1] = 0x12;
          uVar3 = xmlStrdup("http://www.w3.org/XML/1998/namespace");
          puVar2[2] = uVar3;
          uVar3 = xmlStrdup(&DAT_000a97db);
          *puVar2 = *(undefined4 *)(param_2 + 0x30);
          puVar2[3] = uVar3;
          *(undefined4 **)(param_2 + 0x30) = puVar2;
          return puVar2;
        }
        param_1 = *(int *)(param_2 + 0x20);
        if (param_1 == 0) {
          return (undefined4 *)0x0;
        }
      }
      if (*(undefined4 **)(param_1 + 0x34) == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)FUN_0004041e(param_1);
        return puVar2;
      }
      return *(undefined4 **)(param_1 + 0x34);
    }
    iVar1 = param_2;
    do {
      iVar4 = *(int *)(iVar1 + 4);
      if (iVar4 - 5U < 2) {
        return (undefined4 *)0x0;
      }
      if (iVar4 == 0x11) {
        return (undefined4 *)0x0;
      }
      if (iVar4 == 1) {
        for (piVar5 = *(int **)(iVar1 + 0x30); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          if (piVar5[3] == 0) {
            if (param_3 == 0) {
              iVar4 = piVar5[2];
joined_r0x00043082:
              if (iVar4 != 0) {
                return piVar5;
              }
            }
          }
          else if ((param_3 != 0) && (piVar5[2] != 0)) {
            iVar4 = xmlStrEqual(piVar5[3],param_3);
            goto joined_r0x00043082;
          }
        }
        if ((param_2 != iVar1) &&
           (puVar2 = *(undefined4 **)(iVar1 + 0x24), puVar2 != (undefined4 *)0x0)) {
          if (puVar2[3] == 0) {
            if (param_3 == 0) {
              iVar4 = puVar2[2];
joined_r0x00043098:
              if (iVar4 != 0) {
                return puVar2;
              }
            }
          }
          else if ((param_3 != 0) && (puVar2[2] != 0)) {
            iVar4 = xmlStrEqual(puVar2[3],param_3);
            goto joined_r0x00043098;
          }
        }
      }
      iVar1 = *(int *)(iVar1 + 0x14);
    } while (iVar1 != 0);
  }
  return (undefined4 *)0x0;
}
