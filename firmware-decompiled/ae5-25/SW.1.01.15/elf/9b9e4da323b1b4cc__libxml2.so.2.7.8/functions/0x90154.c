// 功能：实现 xmlTextReaderMoveToAttributeNs：复制、移动或整理数据；调用 xmlStrEqual，使用字符串 "http://www.w3.org/2000/xmlns/"，并访问全局量 LAB_000901a4，根据条件分支处理。
// 名称：xmlTextReaderMoveToAttributeNs
// 地址：0x90154
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderMoveToAttributeNs(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
     (iVar3 = *(int *)(param_1 + 0x40), iVar3 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*(int *)(iVar3 + 4) == 1) {
      iVar2 = xmlStrEqual(param_3,"http://www.w3.org/2000/xmlns/",param_3,1,param_4);
      if (iVar2 == 0) {
        for (piVar4 = *(int **)(iVar3 + 0x2c); piVar4 != (int *)0x0;
            piVar4 = *(int **)((int)piVar4 + 0x18)) {
          iVar3 = xmlStrEqual(*(undefined4 *)((int)piVar4 + 8),param_2);
          if (((iVar3 != 0) && (*(int *)((int)piVar4 + 0x24) != 0)) &&
             (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)((int)piVar4 + 0x24) + 8),param_3),
             iVar3 != 0)) goto LAB_000901a4;
        }
      }
      else {
        iVar2 = xmlStrEqual(param_2,"xmlns");
        piVar4 = *(int **)(*(int *)(param_1 + 0x40) + 0x30);
        iVar3 = param_2;
        if (iVar2 != 0) {
          iVar3 = 0;
        }
        for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          iVar2 = piVar4[3];
          if (iVar3 == 0) {
            if (iVar2 == 0) {
LAB_000901a4:
              *(int **)(param_1 + 0x44) = piVar4;
              return 1;
            }
LAB_000901ac:
            iVar2 = xmlStrEqual(iVar2,param_2);
            if (iVar2 != 0) goto LAB_000901a4;
          }
          else if (iVar2 != 0) goto LAB_000901ac;
        }
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
