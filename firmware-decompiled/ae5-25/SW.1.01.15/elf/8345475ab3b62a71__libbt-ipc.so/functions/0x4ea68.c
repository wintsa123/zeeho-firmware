// 功能：用 yxml 解析联系人 XML，在 card/name 元素中提取姓名并通过 hfp_sink_set_call_name 上报。
// 名称：FUN_0004ea68
// 地址：0x4ea68
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0004ea68(undefined1 *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  undefined1 *puVar7;
  undefined1 *puVar6;
  uint local_4b4 [4];
  undefined4 uStack_4a4;
  undefined4 local_4a0;
  undefined4 uStack_49c;
  undefined4 local_498;
  undefined4 uStack_494;
  undefined4 local_490;
  undefined4 uStack_48c;
  undefined4 local_488;
  undefined4 uStack_484;
  undefined4 local_480;
  undefined4 uStack_47c;
  char *local_478;
  char acStack_474 [8];
  char *local_46c;
  undefined1 auStack_428 [1028];

  local_4b4[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_4b4[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  bVar2 = false;
  local_4b4[1] = 0;
  local_4b4[0] = 0;
  local_4a0 = 0;
  local_498 = 0;
  local_490 = 0;
  local_488 = 0;
  local_480 = 0;
  uStack_49c = local_4b4[2];
  uStack_494 = local_4b4[2];
  uStack_48c = local_4b4[2];
  uStack_484 = local_4b4[2];
  uStack_47c = local_4b4[2];
  yxml_init(&local_478,auStack_428,0x400);
  if (param_2 != 0) {
    bVar1 = false;
    puVar7 = param_1;
    do {
      puVar6 = puVar7 + 1;
      uVar3 = yxml_parse(&local_478,*puVar7);
      switch(uVar3) {
      case 1:
        iVar5 = strcmp("card",local_478);
        bVar1 = iVar5 == 0;
        break;
      case 3:
        if (bVar1) {
          bVar1 = false;
          sVar4 = strlen((char *)local_4b4);
          hfp_sink_set_call_name(local_4b4,sVar4 & 0xffff);
        }
        break;
      case 4:
        if ((bVar1) && (iVar5 = strcmp("name",local_46c), iVar5 == 0)) {
          local_4b4[0] = local_4b4[0] & 0xffffff00;
          bVar2 = true;
        }
        break;
      case 5:
        if (bVar2) {
          sVar4 = strlen((char *)local_4b4);
          if (0x3b < sVar4 + 5) {
            hfp_sink_set_call_name(local_4b4,sVar4 & 0xffff);
            goto switchD_0004ead6_caseD_6;
          }
          strcpy((char *)((int)local_4b4 + sVar4),acStack_474);
        }
        break;
      case 6:
switchD_0004ead6_caseD_6:
        bVar2 = false;
      }
      puVar7 = puVar6;
    } while (param_1 + (param_2 - 1U & 0xffff) + 1 != puVar6);
  }
  return;
}
