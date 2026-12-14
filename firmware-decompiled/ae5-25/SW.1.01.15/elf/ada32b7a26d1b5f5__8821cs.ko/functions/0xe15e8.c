// 功能：实现 phydm_la_set_bb_dbg_port：设置、写入或发送数据；调用 printk、phydm_set_bb_dbg_port、phydm_get_bb_dbg_port_idx、odm_set_bb_reg，使用字符串 "[BB Setting] fake-trigger! "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_la_set_bb_dbg_port
// 地址：0xe15e8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_la_set_bb_dbg_port(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = *(undefined4 *)(param_1 + 0x40ec);
  uVar3 = *(undefined4 *)(param_1 + 0x40fc);
  if (*(char *)(param_1 + 0x40e8) == '\x04') {
    uVar2 = 0;
  }
  if (param_2 != 0) {
    printk("[BB Setting] fake-trigger!\n");
    uVar3 = 0xf;
    uVar2 = 0;
  }
  iVar1 = phydm_set_bb_dbg_port(param_1,3,uVar3);
  if (iVar1 == 0) {
    uVar3 = phydm_get_bb_dbg_port_idx(param_1);
    printk("[Set dbg_port fail!] Curr-DbgPort=0x%x\n",uVar3);
  }
  else {
    printk(" *Set dbg_port=(0x%x)\n",uVar3);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    uVar3 = 0x9a0;
  }
  else {
    uVar3 = 0x95c;
  }
  odm_set_bb_reg(param_1,uVar3,0x1f,uVar2);
  if (*(char *)(param_1 + 0x40e8) == '\0') {
    printk(" *Set dbg_port[BIT] = %d\n",uVar2);
  }
  return;
}
