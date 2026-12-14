// 功能：实现 nl_cache_mngr_info：处理相关业务逻辑；调用 nl_dump_line、nl_nlfamily2str、nl_cache_nitems、nl_cache_dump，使用字符串 "cache-manager <%p> "，并访问全局量 DAT_0002124c，根据条件分支处理。
// 名称：nl_cache_mngr_info
// 地址：0x19c4c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_mngr_info(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_a8 [132];

  nl_dump_line(param_2,"cache-manager <%p>\n",param_1);
  uVar1 = nl_nlfamily2str(*param_1,auStack_a8,0x80);
  nl_dump_line(param_2,"  .protocol = %s\n",uVar1);
  nl_dump_line(param_2,"  .flags    = %#x\n",param_1[1]);
  nl_dump_line(param_2,"  .nassocs  = %u\n",param_1[2]);
  nl_dump_line(param_2,"  .sock     = <%p>\n",param_1[3]);
  iVar6 = param_1[2];
  if (0 < iVar6) {
    iVar2 = 0;
    do {
      iVar5 = param_1[5];
      iVar4 = iVar2 * 0x10;
      iVar3 = iVar2 + 1;
      if (*(int *)(iVar5 + iVar4) != 0) {
        nl_dump_line(param_2,"  .cache[%d] = <%p> {\n",iVar2);
        nl_dump_line(param_2,"    .name = %s\n",**(undefined4 **)(*(int *)(iVar5 + iVar4) + 0x20));
        nl_dump_line(param_2,"    .change_func = <%p>\n",*(undefined4 *)(iVar5 + iVar4 + 4));
        nl_dump_line(param_2,"    .change_data = <%p>\n",*(undefined4 *)(iVar5 + iVar4 + 0xc));
        uVar1 = nl_cache_nitems(*(undefined4 *)(iVar5 + iVar4));
        nl_dump_line(param_2,"    .nitems = %u\n",uVar1);
        nl_dump_line(param_2,"    .objects = {\n");
        uVar1 = *(undefined4 *)(iVar5 + iVar4);
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 6;
        nl_cache_dump(uVar1,param_2);
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -6;
        nl_dump_line(param_2,"    }\n");
        nl_dump_line(param_2,&DAT_0002124c);
        iVar6 = param_1[2];
      }
      iVar2 = iVar3;
    } while (iVar3 < iVar6);
  }
  return;
}
