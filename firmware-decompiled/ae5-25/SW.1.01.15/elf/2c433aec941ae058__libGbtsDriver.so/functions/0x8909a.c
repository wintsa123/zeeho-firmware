// 功能：bcm43455 补丁 0xd523a，检查输入 +0x22 长度和时间范围，校验失败向结果 +5 写 0x12，满足条件时将多个字段分别传给 0x59a2c 等函数。
// 名称：FUN_0008909a
// 地址：0x8909a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm43455 补丁 0xd523a。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0008909a(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar3 = func_0x0006319c();
  if (iVar3 == 0) {
    uVar2 = 7;
LAB_000d527c:
    *(undefined1 *)(param_3 + 5) = uVar2;
  }
  else {
    if ((*(byte *)(param_1 + 0x22) <= *_DAT_000d554c) && (*(byte *)(param_1 + 0x22) != 0)) {
      uVar4 = func_0x000599c0();
      iVar3 = func_0x000599fc();
      if ((iVar3 != 0) || (iVar3 = func_0x000599f8(uVar4), iVar3 != 0)) {
        uVar2 = 0xc;
        goto LAB_000d527c;
      }
      uVar1 = *(ushort *)(param_1 + 0xd);
      if (((((0x1f < uVar1) && (*(ushort *)(param_1 + 0xf) < 0x4001)) &&
           (uVar1 <= *(ushort *)(param_1 + 0xf))) &&
          (((*(byte *)(param_1 + 0x20) & 7) != 0 && ((int)*(char *)(param_1 + 0x23) + 0x15U < 0x1f))
          )) && (((*(char *)(param_1 + 0x11) != '\x02' && (*(char *)(param_1 + 0x11) != '\x03')) ||
                 (0x9f < uVar1)))) {
        uVar5 = func_0x0006628a();
        func_0x00059a2c(uVar4,*(undefined1 *)(param_1 + 0x11));
        func_0x00059a30(uVar4,*(undefined1 *)(param_1 + 0x12));
        if (*(char *)(param_1 + 0x12) == '\0') {
          iVar3 = func_0x00063662(0);
          uVar2 = *(undefined1 *)(param_1 + 0x22);
        }
        else {
          uVar2 = *(undefined1 *)(param_1 + 0x22);
          iVar3 = param_1 + 0x13;
        }
        func_0x00059a34(uVar2,iVar3);
        func_0x00059a4a(uVar4,*(undefined1 *)(param_1 + 0x20));
        func_0x00059a4e(uVar4,*(ushort *)(param_1 + 0xd) & 0xfffe);
        func_0x00059a52(uVar4,*(ushort *)(param_1 + 0xf) & 0xfffe);
        func_0x00059a70(uVar4,(int)*(char *)(param_1 + 0x23));
        if ((*(char *)(param_1 + 0x11) == '\x01') || (*(char *)(param_1 + 0x11) == '\x04')) {
          func_0x00059a5e(uVar4,*(undefined1 *)(param_1 + 0x19));
          func_0x00059a62(uVar4,param_1 + 0x1a);
          uVar2 = 0;
        }
        else {
          uVar2 = *(undefined1 *)(param_1 + 0x21);
        }
        func_0x00059a6c(uVar4,uVar2);
        func_0x00066292(uVar5);
        return;
      }
    }
    *(undefined1 *)(param_3 + 5) = 0x12;
  }
  return;
}
