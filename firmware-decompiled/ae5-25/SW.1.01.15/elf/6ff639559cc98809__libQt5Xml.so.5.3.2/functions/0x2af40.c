// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000228a4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002af40
// 地址：0x2af40
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_0002af40(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)FUN_000228a4(param_2,param_1 + 3,param_1 + 4,0,0,param_2);
  if ((*param_1 & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (param_1[1] == 0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)FUN_0002af40(param_1[1],param_2);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (param_1[2] == 0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)FUN_0002af40(param_1[2],param_2);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
