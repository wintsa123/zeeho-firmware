// 功能：实现 xmlHashFree：清理、释放相关资源或注销对象；调用 xmlDictFree，根据条件分支处理，包含循环遍历。
// 名称：xmlHashFree
// 地址：0x469c0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlHashFree(int *param_1,code *param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    iVar5 = param_1[2];
    iVar4 = 0;
    while ((iVar4 < param_1[1] && (0 < iVar5))) {
      piVar2 = (int *)(iVar4 * 0x18 + *param_1);
      if (piVar2[5] != 0) {
        bVar1 = true;
        do {
          piVar3 = (int *)*piVar2;
          if ((param_2 != (code *)0x0) && (piVar2[4] != 0)) {
            (*param_2)(piVar2[4],piVar2[1]);
          }
          if (param_1[3] == 0) {
            if (piVar2[1] != 0) {
              (*xmlFree)();
            }
            if (piVar2[2] != 0) {
              (*xmlFree)();
            }
            if (piVar2[3] != 0) {
              (*xmlFree)();
            }
          }
          piVar2[4] = 0;
          if (!bVar1) {
            (*xmlFree)(piVar2);
          }
          iVar5 = iVar5 + -1;
          bVar1 = false;
          piVar2 = piVar3;
        } while (piVar3 != (int *)0x0);
      }
      iVar4 = iVar4 + 1;
    }
    (*xmlFree)();
  }
  if (param_1[3] != 0) {
    xmlDictFree();
  }
  (*xmlFree)(param_1);
  return;
}
