// 功能：实现 gco2D_SetUserFilterKernel：设置、写入或发送数据；调用 memcpy、gcoOS_Allocate、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520、LAB_0001cea6，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetUserFilterKernel
// 地址：0x1ce54
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int gco2D_SetUserFilterKernel(int param_1,int param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  int local_14;

  if (param_3 == (void *)0x0) {
    DAT_00055520 = DAT_00055520 + 2;
    return -1;
  }
  if (param_2 == 0) {
    param_1 = param_1 + 0x18f8;
LAB_0001cea6:
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      iVar2 = 0;
      DAT_00055520 = DAT_00055520 + 1;
      memcpy((void *)(iVar1 + 4),param_3,0x132);
      *(undefined4 *)(param_1 + 0xc) = 1;
      goto LAB_0001ce8a;
    }
    DAT_00055520 = DAT_00055520 + 1;
    local_14 = iVar1;
    iVar2 = gcoOS_Allocate(0,0x138,&local_14);
    if (-1 < iVar2) {
      *(int *)(param_1 + 0x10) = local_14;
      memcpy((void *)(local_14 + 4),param_3,0x132);
      *(undefined4 *)(param_1 + 0xc) = 1;
      goto LAB_0001ce8a;
    }
  }
  else {
    if (param_2 == 1) {
      param_1 = param_1 + 0x190c;
      goto LAB_0001cea6;
    }
    iVar2 = -0xd;
    DAT_00055520 = DAT_00055520 + 2;
  }
  DAT_00055520 = DAT_00055520 + 1;
LAB_0001ce8a:
  gcoOS_DebugStatus2Name(iVar2);
  DAT_00055520 = DAT_00055520 + 1;
  return iVar2;
}
