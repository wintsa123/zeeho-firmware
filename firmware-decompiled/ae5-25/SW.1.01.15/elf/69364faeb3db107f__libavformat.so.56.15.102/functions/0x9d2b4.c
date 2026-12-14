// 功能：实现 av_get_packet：查询、读取或获取所需数据；调用 av_init_packet、avio_seek、FUN_0009d104、av_grow_packet、avio_read，操作全局量 LAB_0009d288，根据条件分支处理，包含循环遍历。
// 名称：av_get_packet
// 地址：0x9d2b4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int av_get_packet(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  undefined8 uVar5;

  av_init_packet(param_2);
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  uVar5 = avio_seek(param_1,extraout_r1,0,0,1);
  *(undefined8 *)(param_2 + 0x40) = uVar5;
  iVar3 = *(int *)(param_2 + 0x1c);
  uVar5 = *(undefined8 *)(param_2 + 0x40);
  iVar4 = iVar3;
  while( true ) {
    iVar2 = param_3;
    if (((5000000 < param_3) && (iVar2 = FUN_0009d104(param_1,param_3), *(int *)(param_1 + 100) < 0)
        ) && (49999999 < iVar2)) {
      iVar2 = 50000000;
    }
    iVar1 = av_grow_packet(param_2,iVar2);
    if (iVar1 < 0) break;
    iVar1 = avio_read(param_1,*(int *)(param_2 + 0x18) + iVar4);
    if (iVar2 != iVar1) {
      if (-1 < iVar1) {
        iVar4 = iVar4 + iVar1;
      }
      av_shrink_packet(param_2,iVar4);
      break;
    }
    param_3 = param_3 - iVar2;
    if (param_3 < 1) goto LAB_0009d288;
    iVar4 = *(int *)(param_2 + 0x1c);
  }
  if (0 < param_3) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 2;
  }
LAB_0009d288:
  iVar4 = *(int *)(param_2 + 0x1c);
  *(undefined8 *)(param_2 + 0x40) = uVar5;
  if (iVar4 == 0) {
    av_free_packet(param_2);
    iVar4 = *(int *)(param_2 + 0x1c);
  }
  if (iVar3 < iVar4) {
    iVar1 = iVar4 - iVar3;
  }
  return iVar1;
}
