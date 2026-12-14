// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_ematch_data、nl_dump、pattern，使用字符串 "pattern(%u:["，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b840
// 地址：0x2b840
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002b840(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  undefined2 *puVar3;
  char *pcVar4;
  int iVar5;

  puVar3 = (undefined2 *)rtnl_ematch_data();
  nl_dump(param_2,"pattern(%u:[",puVar3[1] & 0xfff);
  if ((puVar3[1] & 0xfff) != 0) {
    iVar5 = 0;
    do {
      puVar1 = (undefined1 *)(*(int *)(puVar3 + 2) + iVar5);
      iVar5 = iVar5 + 1;
      nl_dump(param_2,"%02x",*puVar1);
      if ((int)((ushort)puVar3[1] & 0xfff) <= iVar5) break;
      nl_dump(param_2," ");
    } while (iVar5 < (int)((ushort)puVar3[1] & 0xfff));
  }
  bVar2 = *(byte *)((int)puVar3 + 3) >> 4;
  if (bVar2 == 1) {
    pcVar4 = "net";
  }
  else if (bVar2 == 2) {
    pcVar4 = "trans";
  }
  else if (bVar2 == 0) {
    pcVar4 = "link";
  }
  else {
    pcVar4 = "?";
  }
  nl_dump(param_2,"] at %s+%u)",pcVar4,*puVar3);
  return;
}
