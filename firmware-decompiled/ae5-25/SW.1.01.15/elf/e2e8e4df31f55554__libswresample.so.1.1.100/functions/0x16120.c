// 功能：实现 swr_set_matrix：设置、写入或发送数据；调用 memset、av_get_channel_layout_nb_channels，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：swr_set_matrix
// 地址：0x16120
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

undefined4 swr_set_matrix(int param_1,double *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  float *pfVar5;
  double *pdVar6;
  double *pdVar7;
  float *__s;
  double dVar8;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0x1b34) == 0) {
    __s = (float *)(param_1 + 0x1b48);
    memset(__s,0,0x1000);
    iVar1 = av_get_channel_layout_nb_channels
                      (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
    iVar2 = av_get_channel_layout_nb_channels
                      (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    if ((0 < iVar2) && (0 < iVar1)) {
      pdVar7 = param_2 + iVar1;
      pfVar3 = __s + iVar2 * 0x20;
      do {
        pfVar5 = __s;
        pdVar6 = param_2;
        do {
          dVar8 = *pdVar6;
          pdVar6 = pdVar6 + 1;
          *pfVar5 = (float)dVar8;
          pfVar5 = pfVar5 + 1;
        } while (pdVar6 != pdVar7);
        __s = __s + 0x20;
        param_2 = param_2 + param_3;
        pdVar7 = pdVar7 + param_3;
      } while (__s != pfVar3);
    }
    uVar4 = 0;
    *(undefined4 *)(param_1 + 0x1648) = 1;
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}
