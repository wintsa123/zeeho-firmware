// 功能：实现 id：处理相关业务逻辑；调用 QPageSize::id、FUN_41af9558，操作全局量 DAT_41bef364、LAB_41b77860，根据条件分支处理，包含循环遍历。
// 名称：id
// 地址：0x41b77ed0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::id(QSize const&, QPageSize::SizeMatchPolicy) */

undefined4 QPageSize::id(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar1 = FUN_41af9558();
  if (iVar1 != 0) {
    iVar3 = 0;
    iVar1 = *param_1;
    puVar4 = &DAT_41bef364;
    puVar2 = &DAT_41bef364;
    do {
      if ((iVar1 == puVar2[3]) && (param_1[1] == puVar2[4])) {
        iVar3 = iVar3 * 0x28;
        goto LAB_41b77860;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 10;
    } while (iVar3 != 0x77);
    if (param_2 != 2) {
      iVar5 = param_1[1];
      puVar2 = &DAT_41bef364;
      iVar3 = 0;
      do {
        if ((((iVar1 + -3 <= (int)puVar2[3]) && ((int)puVar2[3] <= iVar1 + 3)) &&
            (iVar5 + -3 <= (int)puVar2[4])) && ((int)puVar2[4] <= iVar5 + 3)) {
          iVar3 = iVar3 * 0x28;
          goto LAB_41b77860;
        }
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 10;
      } while (iVar3 != 0x77);
      if (param_2 == 1) {
        puVar2 = &DAT_41bef364;
        iVar3 = 0;
        do {
          if ((iVar1 == puVar2[4]) && (iVar5 == puVar2[3])) {
            iVar3 = iVar3 * 0x28;
            goto LAB_41b77860;
          }
          iVar3 = iVar3 + 1;
          puVar2 = puVar2 + 10;
        } while (iVar3 != 0x77);
        iVar3 = 0;
        do {
          if (((iVar1 + -3 <= (int)puVar4[4]) && ((int)puVar4[4] <= iVar1 + 3)) &&
             ((iVar5 + -3 <= (int)puVar4[3] && ((int)puVar4[3] <= iVar5 + 3)))) {
            iVar3 = iVar3 * 0x28;
LAB_41b77860:
            return *(undefined4 *)((int)&DAT_41bef364 + iVar3);
          }
          iVar3 = iVar3 + 1;
          puVar4 = puVar4 + 10;
        } while (iVar3 != 0x77);
      }
    }
  }
  return 0x1e;
}
