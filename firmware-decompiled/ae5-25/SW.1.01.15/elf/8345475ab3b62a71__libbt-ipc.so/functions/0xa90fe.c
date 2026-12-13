// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a90fe
// 地址：0xa90fe
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000a90fe(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;

  if (param_2 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(param_2 + 0x38);
  }
  pcVar3 = (char *)(*(code *)2)(param_2);
  do {
    if (pcVar3 == (char *)0x0) {
      return;
    }
    cVar1 = *pcVar3;
    if ((param_2 != 0) && (iVar6 != 0)) {
      uVar2 = *(undefined1 *)(param_1 + 2);
      if (cVar1 == ']') {
        iVar4 = *(int *)(param_2 + 0x38);
        uVar5 = *(ushort *)(iVar4 + 4) & 0xfffe;
LAB_000a915e:
        *(ushort *)(iVar4 + 4) = uVar5;
      }
      else if (cVar1 != 'b') {
        if (cVar1 != 'm') {
          if (cVar1 != 'p') goto LAB_000a9168;
          iVar4 = *(int *)(param_2 + 0x38);
          uVar5 = *(ushort *)(iVar4 + 4) & 0xfffb;
          goto LAB_000a915e;
        }
        *(ushort *)(*(int *)(param_2 + 0x38) + 4) =
             *(ushort *)(*(int *)(param_2 + 0x38) + 4) & 0xfffd;
      }
      (*(code *)0x74f3)(cVar1,*(undefined4 *)(param_2 + 0x78),uVar2);
    }
LAB_000a9168:
    (*(code *)0x345)(pcVar3);
    pcVar3 = (char *)(*(code *)2)(param_2);
  } while( true );
}
