// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f770、FUN_0001f714，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f7b6
// 地址：0x1f7b6
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0001f7b6(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  double dVar4;
  double local_18;

  pcVar2 = (char *)param_1[3];
  if (pcVar2 < (char *)param_1[2]) {
    uVar3 = (uint)(*pcVar2 == '/');
  }
  else {
    uVar3 = 0;
  }
  param_1[3] = pcVar2 + uVar3;
  if (uVar3 != 0) {
    iVar1 = FUN_0001f770((char *)param_1[2],param_1 + 3,&local_18);
    if (iVar1 == 0) {
      uVar3 = 0xbebbb1b7;
    }
    else {
      dVar4 = local_18 * 65536.0 * 0.01;
      if ((dVar4 < -2147483648.0) || (2147483647.0 <= dVar4)) {
        iVar1 = FUN_0001f714(*param_1);
        if (iVar1 != 0) {
          uVar3 = 0xffffffde;
        }
      }
      else {
        *param_2 = (int)(longlong)dVar4;
      }
    }
  }
  return uVar3;
}
