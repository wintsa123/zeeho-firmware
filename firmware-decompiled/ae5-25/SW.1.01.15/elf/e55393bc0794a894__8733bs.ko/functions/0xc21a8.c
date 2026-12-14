// 功能：实现 cfg_sounding_87xx：处理相关业务逻辑；使用字符串 "[TRACE]%s <=== "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg_sounding_87xx
// 地址：0xc21a8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_sounding_87xx(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;

  iVar3 = *(int *)(param_1 + 0x104);
  uVar1 = (**(code **)(iVar3 + 0xd8))(param_1,0x6dc);
  if (param_2 == 0) {
    pcVar4 = *(code **)(iVar3 + 0xdc);
    uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x42c);
    (*pcVar4)(param_1,0x42c,uVar2 | 0xd0008000);
    (**(code **)(iVar3 + 0xcc))(param_1,0x45f,(param_3 & 0x3f) << 2);
    (**(code **)(iVar3 + 0xcc))(param_1,0x719,0x82);
    (**(code **)(iVar3 + 0xcc))(param_1,0x71a,2);
  }
  else {
    if (param_2 != 1) {
      return 0x3c;
    }
    (**(code **)(iVar3 + 0xcc))(param_1,0x718,0xdb);
    (**(code **)(iVar3 + 0xcc))(param_1,0x71b,0x3a);
    pcVar4 = *(code **)(iVar3 + 0xcc);
    uVar2 = (**(code **)(iVar3 + 200))(param_1,0x6a2);
    (*pcVar4)(param_1,0x6a2,uVar2 & 0xef);
    pcVar4 = *(code **)(iVar3 + 0xcc);
    uVar2 = (**(code **)(iVar3 + 200))(param_1,0x68a);
    (*pcVar4)(param_1,0x68a,uVar2 & 0xef);
    if (*(int *)(param_1 + 0x114) == 6) {
      (**(code **)(iVar3 + 0xdc))(param_1,0x1678,0x30550);
    }
  }
  uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x100);
  if ((uVar2 & 0x3ffff) >> 0x10 == 3) {
    pcVar4 = *(code **)(iVar3 + 0xdc);
    uVar1 = uVar1 | 0x5000;
  }
  else {
    pcVar4 = *(code **)(iVar3 + 0xdc);
    uVar1 = uVar1 & 0xffffefff | 0x4000;
  }
  (*pcVar4)(param_1,0x6dc,uVar1);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","cfg_sounding_87xx");
  return 0;
}
