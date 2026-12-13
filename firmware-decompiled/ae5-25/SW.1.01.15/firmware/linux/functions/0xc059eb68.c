// 功能：功能未能确认；SCSI的启动路径（scsi_seq_start），调用 bus_find_device、put_device。
// 名称：scsi_seq_start
// 地址：0xc059eb68
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_seq_start(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  iVar2 = *param_2;
  iVar3 = param_2[1];
  iVar4 = 0;
  while( true ) {
    iVar1 = bus_find_device(&DAT_c08224c8,iVar4,0,0xc059e985);
    put_device(iVar4);
    if ((iVar1 == 0) || (iVar2 == 0 && iVar3 == 0)) break;
    bVar5 = iVar2 != 0;
    iVar2 = iVar2 + -1;
    iVar3 = iVar3 + -1 + (uint)bVar5;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
    iVar4 = iVar1;
  }
  return iVar1;
}
