// 功能：以十六进制转储形式把内存数据输出到 seq_file：按行先输出前缀地址（不同类型 1/2/3 的后缀格式不同），再用 hex_dump_to_buffer 生成每行十六进制内容并追加换行，空间满时提前结束
// 名称：seq_hex_dump
// 地址：0xc04a892c
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_hex_dump(int *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
                 int param_6,uint param_7,undefined1 param_8)

{
  code *pcVar1;
  uint uVar2;
  int extraout_r2;
  int iVar3;
  int extraout_r2_00;
  int extraout_r2_01;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  if ((param_4 - 0x10 & 0xffffffef) != 0) {
    param_4 = 0x10;
  }
  if (param_7 == 0) {
    return;
  }
  uVar6 = 0;
  uVar7 = param_7;
LAB_c04a89c6:
  do {
    if (param_1[3] == param_1[1]) {
      return;
    }
    uVar2 = param_4;
    if ((int)uVar7 <= (int)param_4) {
      uVar2 = uVar7;
    }
    uVar7 = uVar7 - param_4;
    if (param_3 == 1) {
      seq_printf(param_1,"%s%p: ",param_2,param_6 + uVar6);
      iVar3 = extraout_r2_01;
LAB_c04a8980:
      uVar4 = param_1[3];
      uVar5 = param_1[1];
      bVar8 = uVar5 <= uVar4;
      if (uVar5 < uVar4) goto LAB_c04a89fa;
    }
    else {
      if (param_3 != 2) {
        seq_printf(param_1,"%s",param_2);
        iVar3 = extraout_r2;
        goto LAB_c04a8980;
      }
      seq_printf(param_1,"%s%.8x: ",param_2,uVar6);
      uVar4 = param_1[3];
      uVar5 = param_1[1];
      bVar8 = uVar5 <= uVar4;
      iVar3 = extraout_r2_00;
      if (uVar5 < uVar4) goto LAB_c04a89fa;
    }
    if (!bVar8) {
      iVar3 = *param_1;
    }
    if (bVar8) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar3 + uVar4;
    }
    uVar2 = hex_dump_to_buffer(param_6 + uVar6,uVar2,param_4,param_5,iVar3,uVar5 - uVar4,param_8);
    if (uVar2 < uVar5 - uVar4 && -1 < (int)uVar2) {
      uVar2 = uVar2 + param_1[3];
      if ((uint)param_1[1] < uVar2) {
LAB_c04a89fa:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc04a89fa);
        (*pcVar1)();
      }
      param_1[3] = uVar2;
      if (uVar2 != param_1[1]) {
        param_1[3] = uVar2 + 1;
        uVar6 = uVar6 + param_4;
        *(undefined1 *)(*param_1 + uVar2) = 10;
        if (param_7 <= uVar6) {
          return;
        }
        goto LAB_c04a89c6;
      }
    }
    else {
      param_1[3] = param_1[1];
    }
    uVar6 = uVar6 + param_4;
    if (param_7 <= uVar6) {
      return;
    }
  } while( true );
}
