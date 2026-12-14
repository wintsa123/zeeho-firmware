// 功能：实现 config_phydm_set_txagc_to_hw_8733b：设置、写入或发送数据；调用 config_phydm_write_txagc_ref_8733b、odm_move_memory、config_phydm_write_txagc_diff_8733b，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：config_phydm_set_txagc_to_hw_8733b
// 地址：0xfe498
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void config_phydm_set_txagc_to_hw_8733b(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  char *pcVar4;
  byte bVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  byte bVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char local_58 [24];
  char local_40;
  char local_3f [18];
  char cStack_2d;
  char local_2c;
  char local_2b [23];

  local_58[2] = *(undefined1 *)(param_1 + 0xb6);
  uVar1 = *(undefined1 *)(param_1 + 0xca);
  cVar2 = *(char *)(param_1 + 0xc6);
  uVar3 = *(undefined1 *)(param_1 + 0xda);
  if (**(char **)(param_1 + 0x1170) == '\x01') {
    if (2 < *(byte *)(param_1 + 0x333f)) {
      return;
    }
  }
  else if ((byte)(*(char *)(param_1 + 0x3318) - 4U) < 4) {
    return;
  }
  local_58[0] = cVar2;
  local_58[1] = uVar3;
  local_58[3] = uVar1;
  config_phydm_write_txagc_ref_8733b(param_1,local_58[2],0,0xb);
  config_phydm_write_txagc_ref_8733b(param_1,uVar1,1,0xb);
  config_phydm_write_txagc_ref_8733b(param_1,cVar2,0,0xc);
  config_phydm_write_txagc_ref_8733b(param_1,uVar3,1,0xc);
  odm_move_memory(param_1,&local_40,param_1 + 0xb3,0x28);
  pcVar11 = &local_40;
  pcVar4 = &cStack_2d;
  pcVar10 = local_3f + 3;
  pcVar7 = local_58 + 2;
  pcVar13 = local_58;
  do {
    pcVar12 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar4 + -0x13;
    do {
      pcVar6 = pcVar7 + 1;
      *pcVar7 = *pcVar7 - cVar2;
      pcVar7 = pcVar6;
    } while (pcVar6 != pcVar10);
    cVar2 = *pcVar13;
    pcVar7 = pcVar4 + -0x10;
    do {
      pcVar7 = pcVar7 + 1;
      *pcVar7 = *pcVar7 - cVar2;
    } while (pcVar7 != pcVar4);
    pcVar4 = pcVar4 + 0x14;
    pcVar10 = pcVar10 + 0x14;
    pcVar7 = pcVar12;
    pcVar13 = pcVar13 + 1;
  } while (pcVar12 != local_58 + 4);
  if (local_2c <= local_40) {
    local_40 = local_2c;
  }
  local_58[4] = local_40;
  pcVar10 = local_58 + 4;
  bVar5 = 0;
  while (bVar9 = bVar5 + 1, bVar9 != 0x14) {
    pcVar7 = pcVar11 + 0x15;
    pcVar11 = pcVar11 + 1;
    iVar8 = (int)*pcVar11;
    if ((int)*pcVar7 <= (int)*pcVar11) {
      iVar8 = (int)*pcVar7;
    }
    pcVar10[1] = (char)iVar8;
    if ((bVar9 & 3) == 3) {
      config_phydm_write_txagc_diff_8733b
                (param_1,(int)pcVar10[-2],(int)pcVar10[-1],(int)*pcVar10,iVar8,bVar5 - 2);
    }
    pcVar10 = pcVar10 + 1;
    bVar5 = bVar9;
  }
  return;
}
