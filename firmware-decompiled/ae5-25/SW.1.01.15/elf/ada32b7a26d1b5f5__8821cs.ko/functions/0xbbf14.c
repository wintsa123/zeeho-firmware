// 功能：实现 config_security_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：config_security_88xx
// 地址：0xbbf14
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 config_security_88xx(int param_1,char *param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  code *pcVar4;

  iVar3 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","config_security_88xx");
  pcVar4 = *(code **)(iVar3 + 0xd4);
  uVar2 = (**(code **)(iVar3 + 0xd0))(param_1,0x100);
  (*pcVar4)(param_1,0x100,uVar2 | 0x200);
  if (param_2[3] == '\x01') {
    pcVar4 = *(code **)(iVar3 + 0xcc);
    bVar1 = (**(code **)(iVar3 + 200))(param_1,0x681);
    (*pcVar4)(param_1,0x681,bVar1 | 1);
    *(undefined1 *)(param_1 + 0xdd) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0xdd) = 0;
  }
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x680);
  if (*param_2 == '\x01') {
    bVar1 = bVar1 | 0xc4;
  }
  else {
    bVar1 = bVar1 & 0xfb | 0xc0;
  }
  if (param_2[1] == '\x01') {
    bVar1 = bVar1 | 8;
  }
  else {
    bVar1 = bVar1 & 0xf7;
  }
  (**(code **)(iVar3 + 0xcc))(param_1,0x680,bVar1);
  if (param_2[2] == '\x01') {
    if (*(int *)(param_1 + 0x138) == 0) {
      return 0x56;
    }
    bVar1 = (**(code **)(iVar3 + 200))(param_1,0x7ee);
    if (*param_2 == '\x01') {
      bVar1 = bVar1 | 0x28;
    }
    else {
      bVar1 = bVar1 & 0xd7;
    }
    if (param_2[1] == '\x01') {
      bVar1 = bVar1 | 0x50;
    }
    else {
      bVar1 = bVar1 & 0xaf;
    }
    (**(code **)(iVar3 + 0xcc))(param_1,0x7ee,bVar1);
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","config_security_88xx");
  return 0;
}
