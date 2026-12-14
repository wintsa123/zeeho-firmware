// 功能：实现 chk_txdesc_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：chk_txdesc_88xx
// 地址：0xbea74
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 chk_txdesc_88xx(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar5 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","chk_txdesc_88xx");
  if (((*param_2 & 0x1000000) != 0) && ((param_2[2] & 0x1000) != 0)) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]txdesc - agg + bmc\n");
  }
  if (param_3 < (uint)(ushort)*param_2 + (uint)*(byte *)(param_1 + 0xda) +
                (uint)(byte)(*(char *)((int)param_2 + 7) << 3)) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]txdesc - total size\n");
    uVar6 = 0x73;
  }
  else {
    uVar6 = 0;
  }
  iVar4 = (*(byte *)((int)param_2 + 7) & 0x1f) + (uint)*(byte *)(param_1 + 0xda);
  if ((*(byte *)((int)param_2 + iVar4) & 3) == 0) {
    uVar2 = (*(byte *)((int)param_2 + iVar4) & 0xf) >> 2;
    if (uVar2 == 1) {
      if ((*(byte *)((int)param_2 + iVar4) >> 4) - 4 < 2) goto switchD_000bec26_caseD_0;
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]ctrl invalid!!\n");
    }
    else if (uVar2 == 2) {
      switch(*(byte *)((int)param_2 + iVar4) >> 4) {
      case 0:
      case 4:
      case 8:
      case 0xc:
        goto switchD_000bec26_caseD_0;
      default:
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]data invalid!!\n");
      }
    }
    else if (uVar2 == 0) {
      uVar2 = (uint)(*(byte *)((int)param_2 + iVar4) >> 4);
      if ((uVar2 != 0xf) && ((1 << uVar2 & 0x7d3fU) != 0)) goto switchD_000bec26_caseD_0;
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]mgmt invalid!!\n");
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]undefined type!!\n");
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]prot ver!!\n");
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))(*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]wlhdr\n")
  ;
  uVar6 = 0x74;
switchD_000bec26_caseD_0:
  if ((*param_2 & 0x8000000) != 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]txdesc - amsdu_pad\n");
    uVar6 = 0x73;
  }
  uVar2 = param_2[3];
  if (((uVar2 & 0x10000) != 0) &&
     (uVar1 = (**(code **)(iVar5 + 200))(param_1,0x455), uVar1 < uVar2 >> 0x18)) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]txdesc - ampdu_max_time\n");
    uVar6 = 0x73;
  }
  uVar2 = (**(code **)(iVar5 + 0xd8))(param_1,0x24);
  switch((uVar2 & 0x3fffff) >> 0x14) {
  case 0:
    uVar3 = 0x50;
    break;
  case 1:
    uVar3 = 0x28;
    break;
  case 2:
    uVar3 = 0x14;
    break;
  case 3:
    uVar3 = 10;
    break;
  default:
    uVar3 = 0;
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,0,"MAC clock : 0x%XM\n",uVar3);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,0,"mac agg en : 0x%X\n",(param_2[2] & 0x1fff) >> 0xc
            );
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,0,"mac agg num : 0x%X\n",
             (param_2[3] & 0x3fffff) >> 0x11);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","chk_txdesc_88xx");
  return uVar6;
}
