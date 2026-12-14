// 功能：实现 th_wnormalize：处理相关业务逻辑；调用 malloc、th_uni2tis、th_normalize、th_tis2uni、free，操作全局量 LAB_0001391a、LAB_000138c4，根据条件分支处理，包含循环遍历。
// 名称：th_wnormalize
// 地址：0x137c8
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

int th_wnormalize(int *param_1,int *param_2,size_t param_3)

{
  undefined2 *__ptr;
  void *__ptr_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  size_t sVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  size_t sVar12;

  __ptr = malloc(param_3);
  __ptr_00 = malloc(param_3);
  if (param_3 < 2) {
    iVar10 = 0;
  }
  else {
    iVar10 = param_3 - 1;
    iVar1 = *param_2;
    sVar7 = param_3;
    while (iVar1 != 0) {
      iVar1 = th_uni2tis();
      sVar12 = sVar7;
      if (iVar1 == 0xff) {
        iVar1 = 0;
        piVar4 = param_2;
        if (*param_2 == 0) {
          *(undefined1 *)((int)__ptr + iVar10) = 0;
        }
        else {
          do {
            iVar2 = th_uni2tis();
            if (iVar2 != 0xff) {
              piVar4 = param_2 + iVar1;
              if (iVar1 < 1) {
                uVar3 = 0;
              }
              else {
                uVar3 = 1;
              }
              goto LAB_0001391a;
            }
            piVar4 = piVar4 + 1;
            iVar1 = iVar1 + 1;
          } while (*piVar4 != 0);
          piVar4 = param_2 + iVar1;
          uVar3 = 1;
LAB_0001391a:
          *(undefined1 *)((int)__ptr + iVar10) = 0;
LAB_000138c4:
          if (uVar3 != 0) {
            param_2 = param_2 + -1;
            piVar5 = param_1;
            do {
              sVar12 = sVar12 - 1;
              param_2 = param_2 + 1;
              param_1 = piVar5 + 1;
              *piVar5 = *param_2;
              piVar5 = param_1;
            } while (1 < sVar12 && (int)(sVar7 - sVar12) < iVar1);
LAB_00013890:
            sVar7 = sVar12;
            if (sVar12 == 1) goto LAB_000138a2;
          }
          param_2 = piVar4;
        }
      }
      else if (iVar10 == 1) {
        *__ptr = 0;
      }
      else {
        piVar4 = param_2 + -1;
        iVar1 = iVar10;
        puVar9 = __ptr;
        do {
          piVar4 = piVar4 + 1;
          puVar8 = puVar9;
          if ((*piVar4 == 0) || (iVar2 = th_uni2tis(), iVar2 == 0xff)) break;
          iVar1 = iVar1 + -1;
          puVar8 = (undefined2 *)((int)puVar9 + 1);
          *(char *)puVar9 = (char)iVar2;
          puVar9 = puVar8;
        } while (iVar1 != 1);
        uVar6 = iVar10 - iVar1;
        *(undefined1 *)puVar8 = 0;
        *(undefined1 *)((int)__ptr + iVar10) = 0;
        if ((int)uVar6 < 1) {
          uVar3 = uVar6 >> 0x1f;
          iVar1 = -uVar6;
          piVar4 = param_2 + -uVar6;
          goto LAB_000138c4;
        }
        iVar1 = th_normalize(__ptr_00,__ptr,param_3);
        if (0 < iVar1) {
          puVar11 = (undefined1 *)((int)__ptr_00 + -1);
          piVar4 = param_1;
          do {
            puVar11 = puVar11 + 1;
            sVar12 = sVar12 - 1;
            iVar2 = th_tis2uni(*puVar11);
            param_1 = piVar4 + 1;
            *piVar4 = iVar2;
            piVar4 = param_1;
          } while (1 < sVar12 && (int)(sVar7 - sVar12) < iVar1);
          piVar4 = param_2 + uVar6;
          goto LAB_00013890;
        }
        param_2 = param_2 + uVar6;
      }
      iVar1 = *param_2;
    }
    iVar10 = param_3 - sVar7;
  }
LAB_000138a2:
  *param_1 = 0;
  free(__ptr_00);
  free(__ptr);
  return iVar10;
}
