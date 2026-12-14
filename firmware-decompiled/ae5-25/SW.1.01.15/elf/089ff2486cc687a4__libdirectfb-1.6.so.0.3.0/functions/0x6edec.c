// 功能：实现 IDirectFBEventBuffer_Construct：处理相关业务逻辑；调用 direct_calloc、direct_mutex_init、pthread_cond_init、__errno_location、errno2result，操作全局量 LAB_0006de20_1、LAB_0006e710_1，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBEventBuffer_Construct
// 地址：0x6edec
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
IDirectFBEventBuffer_Construct
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)*param_1;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)direct_calloc(1,0x120,param_3,param_4,param_4);
    *param_1 = puVar3;
  }
  puVar3[1] = param_2;
  puVar3[2] = param_3;
  *puVar3 = 1;
  direct_mutex_init(puVar3 + 7);
  iVar1 = pthread_cond_init((pthread_cond_t *)(puVar3 + 0xe),(pthread_condattr_t *)0x0);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    errno2result(*piVar2);
  }
  param_1[3] = &LAB_0006de20_1;
  param_1[4] = &LAB_0006e710_1;
  param_1[5] = &LAB_0006dfe8_1;
  param_1[6] = &LAB_0006e69c_1;
  param_1[7] = 0x6e041;
  param_1[8] = 0x6e529;
  param_1[9] = &LAB_0006dee0_1;
  param_1[10] = &LAB_0006de44_1;
  param_1[0xb] = &LAB_0006ea50_1;
  param_1[0xc] = &LAB_0006e978_1;
  param_1[0xd] = 0x6ece5;
  param_1[0xe] = &LAB_0006e4a8_1;
  param_1[0xf] = &LAB_0006de80_1;
  return 0;
}
