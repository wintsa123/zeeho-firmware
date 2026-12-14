// 功能：实现 IDirectFBImageProvider_Client_Construct：处理相关业务逻辑；调用 direct_calloc、CoreDFB_CreateImageProvider、dfb_core_world、fusion_call_init_from、direct_free，操作全局量 LAB_0006aeb0_1、LAB_0006ae90_1，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBImageProvider_Client_Construct
// 地址：0x6af88
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int IDirectFBImageProvider_Client_Construct(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_24 [2];

  puVar3 = (undefined4 *)*param_1;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)direct_calloc(1,0x24);
    *param_1 = (int)puVar3;
  }
  iVar1 = (*(code *)param_2[3])(param_2);
  if (iVar1 == 0) {
    iVar1 = CoreDFB_CreateImageProvider(param_3,*(undefined4 *)(*param_2 + 0x18),local_24);
    if (iVar1 == 0) {
      uVar2 = dfb_core_world(param_3);
      fusion_call_init_from(puVar3 + 3,local_24[0],uVar2);
      *puVar3 = 1;
      puVar3[2] = param_3;
      puVar3[1] = param_2;
      param_1[5] = (int)&LAB_0006aeb0_1;
      param_1[6] = (int)&LAB_0006ae90_1;
      param_1[3] = (int)&LAB_0006ae38_1;
      param_1[4] = (int)&LAB_0006aed0_1;
      param_1[7] = (int)&LAB_0006ae68_1;
      param_1[8] = (int)&LAB_0006af20_1;
      param_1[10] = (int)&LAB_0006ae5c_1;
      return 0;
    }
    (*(code *)param_2[4])(param_2);
  }
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return iVar1;
}
