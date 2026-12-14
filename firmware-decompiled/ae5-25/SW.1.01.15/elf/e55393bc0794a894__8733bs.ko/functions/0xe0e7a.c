// 功能：实现 phydm_la_set_bb_dbg_port：设置、写入或发送数据；调用 printk、phydm_set_bb_dbg_port、phydm_get_bb_dbg_port_idx、odm_set_bb_reg，使用字符串 "[BB Setting] fake-trigger! "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_la_set_bb_dbg_port
// 地址：0xe0e7a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_set_bb_dbg_port(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = *(undefined4 *)(param_1 + 0x6364);
  uVar4 = *(undefined4 *)(param_1 + 0x6374);
  if (*(char *)(param_1 + 0x6360) == '\x04') {
    uVar3 = 0;
  }
  if (param_2 != 0) {
    printk("[BB Setting] fake-trigger!\n");
    uVar4 = 0xf;
    uVar3 = 0;
  }
  iVar1 = phydm_set_bb_dbg_port(param_1,3,uVar4);
  if (iVar1 == 0) {
    uVar4 = phydm_get_bb_dbg_port_idx(param_1);
    printk("[Set dbg_port fail!] Curr-DbgPort=0x%x\n",uVar4);
  }
  else {
    printk(" *Set dbg_port=(0x%x)\n",uVar4);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      uVar4 = 0x1f;
      uVar2 = 0x9a0;
    }
    else {
      uVar4 = 0x3e000;
      uVar2 = 0x1ce4;
    }
    odm_set_bb_reg(param_1,uVar2,uVar4,uVar3);
  }
  else {
    odm_set_bb_reg(param_1,0x95c,0x1f,uVar3);
  }
  if (*(char *)(param_1 + 0x6360) == '\0') {
    printk(" *Set dbg_port[BIT] = %d\n",uVar3);
  }
  return;
}
