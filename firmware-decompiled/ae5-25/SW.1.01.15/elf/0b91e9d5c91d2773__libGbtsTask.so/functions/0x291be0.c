// 功能：实现 base64_decode：解析输入并执行相应处理流程；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：base64_decode
// 地址：0x291be0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void base64_decode(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined4 local_30;

  iVar2 = __stack_chk_guard;
  if (*param_1 == '\0') {
    iVar4 = 0;
  }
  else {
    iVar8 = 0;
    iVar9 = param_2;
    do {
      local_30 = 0xffffffff;
      pcVar3 = base64char + 0x40;
      cVar1 = (char)base64char;
      pcVar7 = base64char;
      do {
        pcVar5 = pcVar7 + 1;
        if (*param_1 == *pcVar7) {
          local_30 = CONCAT31(local_30._1_3_,(char)pcVar7 - cVar1);
        }
        pcVar7 = pcVar5;
      } while (pcVar5 != pcVar3);
      pcVar7 = base64char;
      do {
        pcVar5 = pcVar7 + 1;
        if (param_1[1] == *pcVar7) {
          local_30._0_2_ = CONCAT11((char)pcVar7 - cVar1,(char)local_30);
        }
        pcVar7 = pcVar5;
      } while (pcVar5 != pcVar3);
      pcVar7 = base64char;
      do {
        pcVar5 = pcVar7 + 1;
        if (param_1[2] == *pcVar7) {
          local_30._0_3_ = CONCAT12((char)pcVar7 - cVar1,(undefined2)local_30);
        }
        pcVar7 = pcVar5;
        pcVar6 = base64char;
      } while (pcVar5 != pcVar3);
      do {
        pcVar7 = pcVar6 + 1;
        if (param_1[3] == *pcVar6) {
          local_30 = CONCAT13((char)pcVar6 - cVar1,(undefined3)local_30);
        }
        pcVar6 = pcVar7;
      } while (pcVar7 != pcVar3);
      iVar4 = iVar8 + 1;
      *(byte *)(param_2 + iVar8) = (byte)((local_30._1_1_ & 0x3f) >> 4) | (char)local_30 << 2;
      if (param_1[2] == '=') break;
      iVar4 = iVar8 + 2;
      *(byte *)(iVar9 + 1) = (byte)((local_30._2_1_ & 0x3f) >> 2) | local_30._1_1_ << 4;
      if (param_1[3] == '=') break;
      iVar4 = iVar8 + 3;
      *(byte *)(iVar9 + 2) = local_30._3_1_ & 0x3f | local_30._2_1_ << 6;
      pcVar7 = param_1 + 4;
      param_1 = param_1 + 4;
      iVar8 = iVar4;
      iVar9 = iVar9 + 3;
    } while (*pcVar7 != '\0');
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}
