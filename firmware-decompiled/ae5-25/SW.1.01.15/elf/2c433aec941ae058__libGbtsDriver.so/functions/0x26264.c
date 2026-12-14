// 功能：实现 CsrUartDrvOpen：初始化、分配或创建对象并建立所需关联；调用 driver_get_log_level、fprintf、FUN_00025890、CsrStrNCpyZero，使用字符串 "[GOC-E] test GocUartDrvOpen instInUse:%d,baud…"，并访问全局量 DAT_001385f4，根据条件分支处理。
// 名称：CsrUartDrvOpen
// 地址：0x26264
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined1 *
CsrUartDrvOpen(undefined4 param_1,int *param_2,int param_3,int param_4,byte param_5,byte param_6,
              undefined1 *param_7)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,
            "[GOC-E] test GocUartDrvOpen instInUse:%d,baud:%d,dataBits:%d,parity:%d,stopBits:%d,flowControl:%d\n%s"
            ,(uint)DAT_001385f4,*param_2,param_3,param_4,(uint)param_5,(uint)param_6,"");
  }
  if (DAT_001385f4 == 0) {
    iVar1 = FUN_00025890(*param_2);
    if (iVar1 == 0) {
      puVar2 = (undefined1 *)0x0;
    }
    else {
      DAT_001385f4 = 1;
      DAT_001385f8 = 0;
      DAT_001385fc = *param_2;
      DAT_00138604 = (undefined1)param_3;
      DAT_00138605 = (undefined1)param_4;
      DAT_00138606 = param_5;
      DAT_001336b8 = param_6;
      DAT_001362c4 = param_7 != (undefined1 *)0x0;
      if ((bool)DAT_001362c4) {
        DAT_001362c5 = *param_7;
      }
      DAT_00138600 = DAT_001385fc;
      CsrStrNCpyZero(&DAT_00138608,param_1,0x80);
      puVar2 = &DAT_001385f4;
    }
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}
