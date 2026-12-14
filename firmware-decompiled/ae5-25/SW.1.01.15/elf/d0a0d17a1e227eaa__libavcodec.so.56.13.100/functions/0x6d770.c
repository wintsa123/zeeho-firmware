// 功能：实现 avpriv_ac3_parse_header：解析输入并执行相应处理流程；调用 avpriv_ac3_parse_header2，包含循环遍历。
// 名称：avpriv_ac3_parse_header
// 地址：0x6d770
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avpriv_ac3_parse_header(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *local_5c;
  undefined4 local_58 [17];

  local_5c = local_58;
  avpriv_ac3_parse_header2(param_1,&local_5c);
  puVar3 = local_5c;
  do {
    puVar2 = puVar3;
    puVar1 = param_2;
    puVar3 = puVar2 + 4;
    uVar6 = puVar2[1];
    uVar5 = puVar2[2];
    uVar4 = puVar2[3];
    *puVar1 = *puVar2;
    puVar1[1] = uVar6;
    puVar1[2] = uVar5;
    puVar1[3] = uVar4;
    param_2 = puVar1 + 4;
  } while (puVar3 != local_5c + 0xc);
  uVar4 = puVar2[5];
  puVar1[4] = *puVar3;
  puVar1[5] = uVar4;
  return;
}
