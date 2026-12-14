// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec、FUN_0001b2d0，使用字符串 "undef"，并访问全局量 DAT_000a53ec，根据条件分支处理。
// 名称：FUN_0002f2e8
// 地址：0x2f2e8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002f2e8(undefined *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;

  if ((param_1 != &DAT_000a53ec) && (param_1 != &DAT_000a53ee)) {
    bVar2 = *param_2;
    if (bVar2 == 0) goto LAB_0002f310;
    bVar1 = param_2[1];
    if (bVar1 == 0) goto LAB_0002f310;
    iVar3 = FUN_0008b8ec(param_2,&DAT_000a8e00,param_3,&DAT_000a53ee,param_1,param_2);
    if ((iVar3 == 0) || (iVar3 = FUN_0008b8ec(param_2,"undef"), iVar3 == 0)) {
      bVar2 = 0;
      goto LAB_0002f310;
    }
    if (bVar2 == 0x5e) {
      if (bVar1 == 0x3f) {
        bVar2 = 0x7f;
      }
      else {
        bVar2 = bVar1 & 0x1f;
      }
      goto LAB_0002f310;
    }
  }
  bVar2 = FUN_0001b2d0(param_2,10,0,0xff,&DAT_000a3248);
LAB_0002f310:
  *(byte *)(param_3 + (uint)(byte)param_1[1] + 0x11) = bVar2;
  return;
}
