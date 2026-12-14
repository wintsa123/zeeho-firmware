// 功能：实现 addseverity：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41da0b00，操作全局量 DAT_41e62ad8、LAB_41da119c，根据条件分支处理，包含循环遍历。
// 名称：addseverity
// 地址：0x41da1174
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int addseverity(int __severity,char *__string)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (__severity < 5) {
    iVar2 = -1;
  }
  else {
    do {
      ExclusiveAccess(0x41e62ad8);
      bVar3 = DAT_41e62ad8 == 0;
      if (!bVar3) goto LAB_41da119c;
      bVar3 = (bool)hasExclusiveAccess(0x41e62ad8);
    } while (!bVar3);
    DAT_41e62ad8 = 1;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_41da119c:
    if (!bVar3) {
      FUN_41dc3328(&DAT_41e62ad8);
    }
    iVar2 = FUN_41da0b00(__severity,__string);
    iVar1 = DAT_41e62ad8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e62ad8);
      bVar3 = (bool)hasExclusiveAccess(0x41e62ad8);
    } while (!bVar3);
    DAT_41e62ad8 = 0;
    if (1 < iVar1) {
      FUN_41d88d10(&DAT_41e62ad8,0x81,1);
    }
  }
  return iVar2;
}
