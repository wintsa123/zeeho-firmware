// 功能：BW2231 内嵌 QCA 补丁 0x2098a，反复通过表槽获取消息，依据关联对象和消息类型调整标志并转发，每项处理后释放，空队列时结束。
// 名称：FUN_000a90fe
// 地址：0xa90fe
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x2098a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a90fe(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;

  puVar3 = _DAT_00020a4c;
  if (param_2 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(param_2 + 0x38);
  }
  pcVar4 = (char *)(*(code *)*_DAT_00020a4c)(param_2);
  do {
    if (pcVar4 == (char *)0x0) {
      return;
    }
    cVar1 = *pcVar4;
    if ((param_2 != 0) && (iVar7 != 0)) {
      uVar2 = *(undefined1 *)(param_1 + 2);
      if (cVar1 == ']') {
        iVar5 = *(int *)(param_2 + 0x38);
        uVar6 = *(ushort *)(iVar5 + 4) & 0xfffe;
LAB_000209ea:
        *(ushort *)(iVar5 + 4) = uVar6;
      }
      else if (cVar1 != 'b') {
        if (cVar1 != 'm') {
          if (cVar1 != 'p') goto LAB_000209f4;
          iVar5 = *(int *)(param_2 + 0x38);
          uVar6 = *(ushort *)(iVar5 + 4) & 0xfffb;
          goto LAB_000209ea;
        }
        *(ushort *)(*(int *)(param_2 + 0x38) + 4) =
             *(ushort *)(*(int *)(param_2 + 0x38) + 4) & 0xfffd;
      }
      (*(code *)*_DAT_00020a48)(cVar1,*(undefined4 *)(param_2 + 0x78),uVar2);
    }
LAB_000209f4:
    (*(code *)*_DAT_00020a50)(pcVar4);
    pcVar4 = (char *)(*(code *)*puVar3)(param_2);
  } while( true );
}
