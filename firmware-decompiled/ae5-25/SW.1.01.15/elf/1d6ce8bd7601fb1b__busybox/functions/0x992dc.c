// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009907e、FUN_0008b864、FUN_0009d99a、FUN_00099112、FUN_0009d94a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000992dc
// 地址：0x992dc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000992dc(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined1 auStack_70 [4];
  char *local_6c;
  char local_68;
  byte local_67;
  undefined1 auStack_58 [64];

  iVar1 = FUN_0009907e(param_2,auStack_70);
  if (iVar1 < 1) {
    pcVar2 = (char *)FUN_0008b864(param_2,0x25);
    puVar3 = param_2;
    if ((pcVar2 != (char *)0x0) && (iVar1 = (int)pcVar2 - (int)param_2, iVar1 < 0x40)) {
      puVar3 = auStack_58;
      FUN_0009d99a(auStack_58,param_2,iVar1);
      auStack_58[iVar1] = 0;
    }
    iVar1 = FUN_00099112(10,puVar3,&local_68);
    if (iVar1 < 1) {
      return 0;
    }
    if (param_3 == 2) {
      return 0xfffffffe;
    }
    FUN_0009d99a(param_1 + 2,&local_68,0x10);
    *param_1 = 10;
    if (pcVar2 == (char *)0x0) {
      iVar1 = 0;
    }
    else {
      if ((byte)pcVar2[1] - 0x30 < 10) {
        uVar5 = FUN_0009d94a(pcVar2 + 1,&local_6c);
      }
      else {
        uVar5 = 0;
        local_6c = pcVar2;
      }
      iVar1 = (int)uVar5;
      if (*local_6c == '\0') {
        if ((int)((ulonglong)uVar5 >> 0x20) != 0) {
          return 0xfffffffe;
        }
      }
      else {
        if (local_68 == -2) {
          bVar4 = (local_67 & 0xc0) == 0x80;
        }
        else {
          if (local_68 != -1) {
            return 0xfffffffe;
          }
          bVar4 = (local_67 & 0xf) == 2;
        }
        if (!bVar4) {
          return 0xfffffffe;
        }
        iVar1 = FUN_000875c0(pcVar2 + 1);
        if (iVar1 == 0) {
          return 0xfffffffe;
        }
      }
    }
    param_1[1] = iVar1;
  }
  else {
    if (param_3 == 10) {
      return 0xfffffffe;
    }
    FUN_0009d99a(param_1 + 2,auStack_70,4);
    *param_1 = 2;
    param_1[1] = 0;
  }
  return 1;
}
