// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bdc2、FUN_00099ed2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00099f06
// 地址：0x99f06
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00099f06(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  puVar3 = param_2;
  uVar4 = param_3;
  piVar1 = (int *)FUN_0009bdc2(param_1,0,0,0,8,param_2,param_3);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_00099ed2(param_1,0xfffffffd,param_3,0xffffffff);
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)FUN_0009bdc2(param_1,0,0,0,0x20,puVar3,uVar4);
      piVar1[1] = (int)puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = param_2[1];
        *puVar3 = *param_2;
        puVar3[2] = 0xffffffff;
        puVar3[3] = 0xffffffff;
        puVar3[6] = 0;
        puVar3[7] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        param_2[1] = piVar1;
        *param_2 = 1;
        return 0;
      }
    }
  }
  return 0xc;
}
