// 功能：实现 csrBtHidd_do_connect：初始化、分配或创建对象并建立所需关联；调用 block、FUN_0014bb60，根据条件分支处理，读写参数对象字段。
// 名称：csrBtHidd_do_connect
// 地址：0x14bec4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014bf0c) */

void csrBtHidd_do_connect(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = g_hiddmaininst;
  if (g_hiddmaininst == 0) {
    return;
  }
  uVar2 = param_1[1];
  *(undefined4 *)(g_hiddmaininst + 0x10) = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  *(undefined4 *)(iVar1 + 0x84) = 4;
  FUN_0014bb60(iVar1,0x11);
  return;
}
