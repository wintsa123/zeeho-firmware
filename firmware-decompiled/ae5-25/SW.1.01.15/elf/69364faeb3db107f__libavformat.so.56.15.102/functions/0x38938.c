// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_dv_get_packet、avio_seek、avio_read、avpriv_dv_produce_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00038938
// 地址：0x38938
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00038938(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  puVar2 = *(undefined4 **)(param_1 + 0xc);
  iVar1 = avpriv_dv_get_packet(*puVar2);
  if (iVar1 < 0) {
    uVar4 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
    if (*(int *)*puVar2 != 0) {
      uVar3 = *(undefined4 *)(*(int *)*puVar2 + 8);
      iVar1 = avio_read(*(undefined4 *)(param_1 + 0x10),puVar2 + 1,uVar3);
      if (0 < iVar1) {
        iVar1 = avpriv_dv_produce_packet(*puVar2,param_2,puVar2 + 1,uVar3,uVar4);
        return iVar1;
      }
    }
    iVar1 = -5;
  }
  return iVar1;
}
