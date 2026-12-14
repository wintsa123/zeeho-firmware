// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000559ec、FUN_00094f64、FUN_0004f450、FUN_0004e0c0、FUN_000517b4，使用字符串 " ()&|;"，并访问全局量 DAT_000d9b78，根据条件分支处理。
// 名称：FUN_00052288
// 地址：0x52288
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00052288(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;

  if (DAT_000d9b78 == 0) {
    FUN_000559ec(DAT_000d9b5c,2);
    while( true ) {
      do {
        do {
          iVar1 = FUN_00094f64();
        } while (iVar1 == 0x20);
      } while ((iVar1 == 9) || (iVar1 == 0x101));
      if (iVar1 != 0x23) break;
      do {
        iVar1 = FUN_0004f450();
        if (iVar1 == 10) break;
      } while (iVar1 != 0x100);
      FUN_0004e0c0();
    }
    if (iVar1 == 0x5c) {
LAB_0005231a:
      uVar4 = FUN_000517b4(iVar1,0,0);
      return uVar4;
    }
    if (iVar1 == 0x100) {
      pcVar2 = "";
    }
    else {
      if (iVar1 == 10) {
        FUN_0004e0d0();
      }
      pcVar2 = (char *)FUN_0008b864("\n()&|;",iVar1);
      if (pcVar2 == (char *)0x0) goto LAB_0005231a;
      if (2 < (int)(pcVar2 + -0xb0b93)) {
        iVar3 = FUN_00094f64();
        if (iVar1 == iVar3) {
          pcVar2 = pcVar2 + 4;
        }
        else {
          iVar3 = FUN_0004e0c0();
          if ((iVar1 == 0x26) && (iVar3 == 0x3e)) goto LAB_0005231a;
        }
      }
    }
    DAT_000d9b4c = (uint)(byte)pcVar2[7];
  }
  else {
    DAT_000d9b78 = 0;
  }
  return DAT_000d9b4c;
}
