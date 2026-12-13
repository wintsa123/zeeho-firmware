// 功能：功能未能确认；函数体调用了 FUN_000986b4、FUN_0009d95e。
// 名称：FUN_0002e344
// 地址：0x2e344
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0002e344(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  char *pcVar2;
  undefined8 uVar3;
  int iVar4;
  int local_1c;
  undefined4 uStack_18;

  iVar4 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  piVar1 = (int *)FUN_000986b4();
  *piVar1 = 0;
  uVar3 = FUN_0009d95e(param_1,&local_1c,10,0,iVar4);
  if (*piVar1 == 0) goto LAB_0002e36c;
  pcVar2 = "out of range";
  do {
    FUN_0002e310(param_1,pcVar2);
LAB_0002e36c:
    if (local_1c != param_1) {
      pcVar2 = (char *)FUN_000976f2();
      if (*pcVar2 == '\0') {
        return uVar3;
      }
    }
    pcVar2 = "bad number";
  } while( true );
}
