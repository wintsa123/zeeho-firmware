// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_420d97f4、FUN_420d97a4、abort、FUN_420d97c4，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_420d98cc
// 地址：0x420d98cc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

ushort * FUN_420d98cc(undefined4 param_1,uint param_2,ushort *param_3,int *param_4)

{
  int *piVar1;
  ushort *puVar2;
  ushort *puVar3;
  int *local_1c [3];

  puVar3 = (ushort *)FUN_420d97f4(param_2,param_1);
  if (param_2 == 0x50) {
    piVar1 = (int *)((int)param_3 + 3U & 0xfffffffc);
    *param_4 = *piVar1;
    return (ushort *)(piVar1 + 1);
  }
  switch(param_2 & 0xf) {
  case 0:
  case 3:
  case 0xb:
    puVar2 = param_3 + 2;
    local_1c[0] = *(int **)param_3;
    break;
  case 1:
    puVar2 = (ushort *)FUN_420d97a4(param_3,local_1c);
    break;
  case 2:
    puVar2 = param_3 + 1;
    local_1c[0] = (int *)(uint)*param_3;
    break;
  case 4:
  case 0xc:
    puVar2 = param_3 + 4;
    local_1c[0] = *(int **)param_3;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 9:
    puVar2 = (ushort *)FUN_420d97c4(param_3,local_1c);
    break;
  case 10:
    puVar2 = param_3 + 1;
    local_1c[0] = (int *)(int)(short)*param_3;
  }
  if (local_1c[0] != (int *)0x0) {
    if ((param_2 & 0x70) == 0x10) {
      puVar3 = param_3;
    }
    local_1c[0] = (int *)((int)local_1c[0] + (int)puVar3);
    if ((int)(param_2 << 0x18) < 0) {
      local_1c[0] = (int *)*local_1c[0];
    }
  }
  *param_4 = (int)local_1c[0];
  return puVar2;
}
