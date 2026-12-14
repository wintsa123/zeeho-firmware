// 功能：实现 xmlNewNs：初始化、分配或创建对象并建立所需关联；调用 xmlStrEqual、FUN_00040268、xmlStrdup、xmlFreeNs，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 DAT_000a97db，根据条件分支处理。
// 名称：xmlNewNs
// 地址：0x411d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlNewNs(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  uVar2 = param_4;
  if (((param_1 == 0) || (uVar2 = 1, *(int *)(param_1 + 4) == 1)) &&
     ((param_3 == 0 ||
      ((iVar3 = xmlStrEqual(param_3,&DAT_000a97db,param_3,uVar2,param_4), iVar3 == 0 ||
       (iVar3 = xmlStrEqual(param_2,"http://www.w3.org/XML/1998/namespace"), iVar3 == 0)))))) {
    puVar4 = (undefined4 *)(*xmlMalloc)(0x18);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_00040268("building namespace");
    }
    else {
      *puVar4 = 0;
      puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar4[4] = 0;
      puVar4[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar4[1] = 0x12;
      if (param_2 != 0) {
        uVar2 = xmlStrdup(param_2);
        puVar4[2] = uVar2;
      }
      if (param_3 != 0) {
        uVar2 = xmlStrdup(param_3);
        puVar4[3] = uVar2;
      }
      if (param_1 != 0) {
        puVar1 = *(undefined4 **)(param_1 + 0x30);
        if (*(undefined4 **)(param_1 + 0x30) == (undefined4 *)0x0) {
          *(undefined4 **)(param_1 + 0x30) = puVar4;
        }
        else {
          do {
            puVar5 = puVar1;
            if (((puVar5[3] == 0) && (puVar4[3] == 0)) || (iVar3 = xmlStrEqual(), iVar3 != 0)) {
              xmlFreeNs(puVar4);
              goto LAB_000411e4;
            }
            puVar1 = (undefined4 *)*puVar5;
          } while ((undefined4 *)*puVar5 != (undefined4 *)0x0);
          *puVar5 = puVar4;
        }
      }
    }
  }
  else {
LAB_000411e4:
    puVar4 = (undefined4 *)0x0;
  }
  return puVar4;
}
