// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00074bf4，根据条件分支处理，返回处理结果。
// 名称：FUN_00073dc0
// 地址：0x73dc0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00073dc0(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_1ac [64];
  undefined1 *local_16c;
  char *local_124;

  iVar1 = FUN_00074bf4(param_1,auStack_1ac);
  if (iVar1 < 0) {
    bVar2 = false;
  }
  else {
    bVar2 = false;
    if (((local_124 != (char *)0x0) && (bVar2 = false, *local_124 != '\0')) &&
       (bVar2 = false, local_16c != (undefined1 *)0x0)) {
      bVar2 = CONCAT11(*local_16c,local_16c[1]) == 4;
    }
  }
  return bVar2;
}
