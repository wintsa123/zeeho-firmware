// 功能：输出页结构诊断信息：打印 page 指针、refcount、mapcount、mapping、index、flags、compound 头与 last_cpupid 等字段，并在给出 reason 时附带转储原因。
// 名称：__dump_page
// 地址：0xc0479010
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dump_page(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (param_1[5] << 0x1f < 0) {
    piVar3 = (int *)(param_1[5] + -1);
  }
  else {
    piVar3 = param_1;
  }
  if (*piVar3 << 0x18 < 0) {
    iVar1 = 0;
  }
  else if ((*param_1 << 0x11 < 0) || (param_1[5] << 0x1f < 0)) {
    iVar1 = __page_mapcount(param_1);
  }
  else {
    iVar1 = param_1[3] + 1;
  }
  iVar2 = param_1[2];
  iVar4 = param_1[1];
  printk(&DAT_c0753cc4,param_1,param_1[4],iVar1,iVar4,iVar2);
  if ((*param_1 << 0x11 < 0) || (param_1[5] << 0x1f < 0)) {
    iVar1 = param_1[5] << 0x1f;
    if (iVar1 < 0) {
      piVar3 = (int *)(param_1[5] + -1);
    }
    else {
      piVar3 = param_1;
    }
    printk(&DAT_c0753cfc,piVar3[9] + 1,iVar1,piVar3,iVar4,iVar2);
  }
  printk(&DAT_c07495f4);
  printk(&DAT_c0753d18,*param_1,param_1);
  if (param_2 == 0) {
    return;
  }
  printk(&DAT_c0753d30,param_2);
  return;
}
