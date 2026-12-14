// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000130e4、ps_pdwrite，操作全局量 LAB_0001324c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013200
// 地址：0x13200
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

uint FUN_00013200(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_14 [2];

  puVar3 = (undefined1 *)register0x00000054;
  uVar1 = FUN_000130e4();
  if (uVar1 != 0) {
    return uVar1;
  }
  iVar2 = *param_2;
  if (iVar2 == 0x8000000 || iVar2 == 8) {
    local_14[0] = CONCAT31(local_14[0]._1_3_,(char)param_6);
    iVar2 = ps_pdwrite(*(undefined4 *)(param_1 + 8),param_5,local_14,1,puVar3);
  }
  else {
    if (iVar2 != 0x20) {
      if (iVar2 == 0x40) {
        uVar1 = 0xe;
      }
      else {
        if (iVar2 == 0x20000000) {
          local_14[0] = param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 |
                        (param_6 >> 0x10 & 0xff) << 8 | param_6 >> 0x18;
          iVar2 = ps_pdwrite(*(undefined4 *)(param_1 + 8),param_5,local_14,4,puVar3);
          goto LAB_0001324c;
        }
        if (iVar2 == 0x40000000) {
          uVar1 = 0xe;
        }
        else {
          uVar1 = 0xf;
        }
      }
      return uVar1;
    }
    local_14[0] = param_6;
    iVar2 = ps_pdwrite(*(undefined4 *)(param_1 + 8),param_5,local_14,4,puVar3);
  }
LAB_0001324c:
  return (uint)(iVar2 != 0);
}
