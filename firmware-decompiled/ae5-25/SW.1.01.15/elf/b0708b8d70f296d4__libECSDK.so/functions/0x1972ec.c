// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、socket、FUN_0019a704、FUN_0019c068，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001972ec
// 地址：0x1972ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001972ec(int *param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  void *__src;
  size_t __n;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r6;
  int __domain;
  int local_b0 [36];

  iVar4 = *param_1;
  piVar3 = local_b0;
  if (param_3 != (int *)0x0) {
    piVar3 = param_3;
  }
  iVar2 = param_1[0x24];
  __domain = *(int *)(param_2 + 4);
  if (iVar2 != 3) {
    unaff_r6 = 2;
  }
  *piVar3 = __domain;
  if (iVar2 != 3) {
    iVar2 = 0x11;
    piVar3[1] = unaff_r6;
  }
  else {
    unaff_r6 = 1;
    iVar2 = *(int *)(param_2 + 0xc);
    piVar3[1] = 1;
  }
  __n = *(uint *)(param_2 + 0x10);
  piVar3[2] = iVar2;
  __src = *(void **)(param_2 + 0x18);
  if (__n < 0x81) {
    piVar3[3] = __n;
  }
  else {
    __n = 0x80;
    piVar3[3] = 0x80;
  }
  memcpy(piVar3 + 4,__src,__n);
  if (*(int *)(iVar4 + 0x5e8) == 0) {
    iVar4 = socket(__domain,unaff_r6,iVar2);
    *param_4 = iVar4;
  }
  else {
    FUN_0019a704(iVar4,1);
    iVar2 = (**(code **)(iVar4 + 0x5e8))(*(undefined4 *)(iVar4 + 0x5ec),0,piVar3);
    *param_4 = iVar2;
    FUN_0019a704(iVar4,0);
    iVar4 = *param_4;
  }
  if (iVar4 == -1) {
    uVar1 = 7;
  }
  else {
    if (param_1[0x24] == 5) {
      FUN_0019c068(iVar4,1);
      return 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}
