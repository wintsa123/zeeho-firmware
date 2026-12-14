// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030a1c、FUN_0002313a、FUN_00034330、FUN_0001e498、FUN_000232ae，操作全局量 LAB_0001edf2、LAB_0001ee04，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ed36
// 地址：0x1ed36
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0001ed36(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_108;
  int local_104;
  int local_100;
  undefined4 local_fc;
  int local_f8;
  undefined4 local_f4;
  int local_f0;
  int local_d8;
  int local_d4;

  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_2 = 0;
  param_2[1] = iVar2;
  param_2[2] = iVar3;
  param_2[3] = iVar1;
  param_2[4] = 0;
  param_2[5] = iVar2;
  param_2[6] = iVar3;
  param_2[7] = iVar1;
  param_2[8] = 0;
  param_2[9] = iVar2;
  param_2[10] = iVar3;
  param_2[0xb] = iVar1;
  iVar2 = FUN_00030a1c(param_1,&local_fc);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_0002313a(param_1,&local_108,&local_104,&local_100);
  if (iVar2 != 0) goto LAB_0001edf2;
  iVar3 = FUN_00034330(local_fc,local_f8);
  *param_2 = iVar3;
  if (iVar3 == 0) {
LAB_0001ee04:
    iVar2 = -1;
  }
  else {
    param_2[6] = local_f8;
    iVar3 = FUN_00034330(local_f4,local_f0);
    param_2[1] = iVar3;
    if (iVar3 == 0) {
LAB_0001edfe:
      FUN_0001e498(param_2);
      goto LAB_0001ee04;
    }
    param_2[7] = local_f0;
    if (local_d8 != 0) {
      iVar3 = FUN_00034330(local_d8,local_d4);
      param_2[5] = iVar3;
      if (iVar3 == 0) goto LAB_0001edfe;
      param_2[0xb] = local_d4;
    }
    if (local_108 != 0) {
      iVar3 = FUN_00034330(*(undefined4 *)(local_108 + 8),*(undefined4 *)(local_108 + 4));
      param_2[2] = iVar3;
      if (iVar3 == 0) goto LAB_0001edfe;
      param_2[8] = *(int *)(local_108 + 4);
    }
    if (local_104 != 0) {
      iVar3 = FUN_00034330(*(undefined4 *)(local_104 + 8),*(undefined4 *)(local_104 + 4));
      param_2[3] = iVar3;
      if (iVar3 == 0) goto LAB_0001edfe;
      param_2[9] = *(int *)(local_104 + 4);
    }
    if (local_100 != 0) {
      iVar3 = FUN_00034330(*(undefined4 *)(local_100 + 8),*(undefined4 *)(local_100 + 4));
      param_2[4] = iVar3;
      if (iVar3 == 0) goto LAB_0001edfe;
      param_2[10] = *(int *)(local_100 + 4);
    }
  }
  FUN_000232ae(param_1,local_108,local_104,local_100);
LAB_0001edf2:
  FUN_00030ed8(&local_fc);
  return iVar2;
}
