// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_ematch_data、nl_dump、FUN_0002b5b8、rtnl_ematch_opnd2txt，使用字符串 "%s"，并访问全局量 DAT_00051858。
// 名称：FUN_0002b6a8
// 地址：0x2b6a8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002b6a8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [36];

  puVar1 = (undefined4 *)rtnl_ematch_data();
  nl_dump(param_2,&DAT_00051858);
  FUN_0002b5b8(*puVar1,param_2);
  uVar2 = rtnl_ematch_opnd2txt(*(undefined1 *)(puVar1 + 2),auStack_30,0x20);
  nl_dump(param_2," %s ",uVar2);
  FUN_0002b5b8(puVar1[1],param_2);
  nl_dump(param_2,")");
  return;
}
