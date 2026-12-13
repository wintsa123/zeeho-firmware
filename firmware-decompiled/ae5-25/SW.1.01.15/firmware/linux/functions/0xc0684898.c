// 功能：功能未能确认；可见对 ip_tunnel_find、ip_tunnel_update 的调用。
// 名称：ip_tunnel_changelink
// 地址：0xc0684898
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_tunnel_changelink(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x490) + 0x6c0) + *(int *)(param_1 + 0x500) * 4 + 8
                    );
  if (*piVar4 == param_1) {
LAB_c068491e:
    uVar2 = 0xffffffea;
  }
  else {
    iVar5 = param_1 + 0x480;
    iVar1 = ip_tunnel_find(piVar4,param_3,*(undefined2 *)(param_1 + 0x154));
    if (iVar1 == 0) {
      if (*(short *)(param_1 + 0x154) != 1) {
        if ((*(uint *)(param_3 + 0x30) & 0xf0) == 0xe0) {
          uVar3 = 2;
        }
        else {
          uVar3 = 0;
          if (*(uint *)(param_3 + 0x30) != 0) {
            uVar3 = 0x10;
          }
        }
        if (((uVar3 ^ *(uint *)(param_1 + 0x140)) & 0x12) != 0) goto LAB_c068491e;
      }
    }
    else {
      iVar5 = iVar1;
      if (*(int *)(iVar1 + 0xc) != param_1) {
        return 0xffffffef;
      }
    }
    ip_tunnel_update(piVar4,iVar5,param_1,param_3,*(int *)(param_2 + 0x10) == 0);
    uVar2 = 0;
  }
  return uVar2;
}
