// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CONF_parse_list、FUN_00051448，根据条件分支处理，返回处理结果。
// 名称：FUN_000514cc
// 地址：0x514cc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000514cc(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_7c;
  undefined1 auStack_78 [104];

  local_7c = 0;
  iVar1 = CONF_parse_list(param_2,0x3a,1,FUN_0004f9e0 + 1,&local_7c);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 1, param_1 != 0)) {
    uVar2 = FUN_00051448(param_1,auStack_78,local_7c,param_3);
  }
  return uVar2;
}
