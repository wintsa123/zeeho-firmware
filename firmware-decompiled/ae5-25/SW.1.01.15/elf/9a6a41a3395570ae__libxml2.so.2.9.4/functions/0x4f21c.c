// 功能：实现 xmlHashFree：清理、释放相关资源或注销对象；调用 SBORROW4、xmlDictFree，操作全局量 LAB_0004f2dc，根据条件分支处理，包含循环遍历。
// 名称：xmlHashFree
// 地址：0x4f21c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlHashFree(int *param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar3 = param_1[1];
    iVar4 = param_1[2];
    iVar5 = iVar3;
    if (0 < iVar3) {
      iVar5 = iVar4;
    }
    if (0 < iVar5) {
      iVar5 = 0;
      do {
        while (piVar6 = (int *)(iVar5 * 0x18 + iVar2), piVar6[5] != 0) {
          bVar8 = true;
          do {
            piVar7 = (int *)*piVar6;
            if ((param_2 != (code *)0x0) && (piVar6[4] != 0)) {
              (*param_2)(piVar6[4],piVar6[1]);
            }
            if (param_1[3] == 0) {
              if (piVar6[1] != 0) {
                (*xmlFree)();
              }
              if (piVar6[2] != 0) {
                (*xmlFree)();
              }
              if (piVar6[3] != 0) {
                (*xmlFree)();
              }
            }
            piVar6[4] = 0;
            if (!bVar8) {
              (*xmlFree)(piVar6);
            }
            iVar4 = iVar4 + -1;
            bVar8 = false;
            piVar6 = piVar7;
          } while (piVar7 != (int *)0x0);
          iVar2 = *param_1;
          iVar3 = param_1[1];
          iVar5 = iVar5 + 1;
          bVar8 = iVar3 == iVar5;
          iVar1 = iVar3 - iVar5;
          if (iVar3 > iVar5) {
            bVar8 = iVar4 == 0;
            iVar1 = iVar4;
          }
          if (bVar8 || iVar1 < 0 != (iVar3 <= iVar5 && SBORROW4(iVar3,iVar5))) goto LAB_0004f2dc;
        }
        iVar5 = iVar5 + 1;
        bVar8 = iVar3 == iVar5;
        iVar1 = iVar3 - iVar5;
        if (iVar3 > iVar5) {
          bVar8 = iVar4 == 0;
          iVar1 = iVar4;
        }
      } while (!bVar8 && iVar1 < 0 == (iVar3 <= iVar5 && SBORROW4(iVar3,iVar5)));
    }
LAB_0004f2dc:
    (*xmlFree)();
  }
  if (param_1[3] != 0) {
    xmlDictFree();
  }
  (*xmlFree)(param_1);
  return;
}
