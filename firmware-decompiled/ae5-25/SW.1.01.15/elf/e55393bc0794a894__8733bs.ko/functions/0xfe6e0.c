// 功能：实现 phydm_get_txagc_ref_and_diff_8733b：查询、读取或获取所需数据；调用 odm_move_memory、printk，使用字符串 "[warning] %s "，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_txagc_ref_and_diff_8733b
// 地址：0xfe6e0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_txagc_ref_and_diff_8733b
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char local_58 [4];
  char local_54 [19];
  char cStack_41;
  char local_40 [20];
  char local_2c [20];

  if (param_3 == 0x14) {
    odm_move_memory(param_1,local_40,param_2,0x28);
    local_58[2] = local_40[3];
    local_58[3] = local_2c[3];
    local_58[0] = local_40[0x13];
    local_58[1] = local_2c[0x13];
    pcVar5 = local_40 + 4;
    pcVar4 = local_40 + 0x13;
    pcVar3 = local_58 + 2;
    pcVar7 = local_58;
    do {
      pcVar6 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar4 + -0x13;
      do {
        pcVar2 = pcVar3 + 1;
        *pcVar3 = *pcVar3 - cVar1;
        pcVar3 = pcVar2;
      } while (pcVar2 != pcVar5);
      cVar1 = *pcVar7;
      pcVar3 = pcVar4 + -0x10;
      do {
        pcVar3 = pcVar3 + 1;
        *pcVar3 = *pcVar3 - cVar1;
      } while (pcVar3 != pcVar4);
      pcVar4 = pcVar4 + 0x14;
      pcVar5 = pcVar5 + 0x14;
      pcVar3 = pcVar6;
      pcVar7 = pcVar7 + 1;
    } while (pcVar6 != local_54);
    pcVar5 = &cStack_41;
    pcVar4 = local_58 + 3;
    do {
      pcVar3 = pcVar5 + 0x15;
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
      if (*pcVar3 <= *pcVar5) {
        cVar1 = *pcVar3;
      }
      pcVar4 = pcVar4 + 1;
      *pcVar4 = cVar1;
    } while (pcVar5 != local_40 + 0x13);
    odm_move_memory(param_1,param_4,local_58 + 2);
    odm_move_memory(param_1,param_4 + 2,local_58);
    odm_move_memory(param_1,param_4 + 4,local_54,0x14);
  }
  else {
    printk("[warning] %s\n","phydm_get_txagc_ref_and_diff_8733b");
  }
  return;
}
