// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cbb4，操作全局量 DAT_00075880、DAT_00075834，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001de44
// 地址：0x1de44
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001de44(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24;

  local_24 = 0;
  puVar1 = (undefined4 *)(*DAT_00075880)(0x10,1);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0x1b;
    uVar3 = 0;
  }
  else {
    puVar1[3] = param_3;
    *puVar1 = 0;
    puVar1[1] = param_2;
    puVar1[2] = param_4;
    iVar2 = FUN_0001cbb4(&local_24,&DAT_00075834,puVar1);
    uVar3 = 0;
    if (iVar2 == 0) {
      puVar1 = (undefined4 *)0x0;
      uVar3 = local_24;
    }
  }
  *param_1 = uVar3;
  (*DAT_00075874)(puVar1);
  return iVar2;
}
