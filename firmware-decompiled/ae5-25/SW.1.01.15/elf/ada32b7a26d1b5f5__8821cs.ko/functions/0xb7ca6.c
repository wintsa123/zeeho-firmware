// 功能：实现 rtw_halmac_get_bcn_ctrl：查询、读取或获取所需数据；调用 _rtw_memset，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：rtw_halmac_get_bcn_ctrl
// 地址：0xb7ca6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_get_bcn_ctrl(int param_1,uint param_2,byte *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char local_1f;
  char local_1e;
  char local_1d;
  char local_1c;
  char local_1b;
  char local_1a;
  char local_19;

  iVar2 = *(int *)(param_1 + 0xcdc);
  iVar3 = *(int *)(iVar2 + 0x128);
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  default:
    param_2 = 5;
  }
  _rtw_memset(&local_1f,0,7);
  iVar2 = (**(code **)(iVar3 + 0x1e8))(iVar2,param_2 & 0xff,0,&local_1f);
  if (iVar2 == 0) {
    *param_3 = *param_3 & 0x80 | local_1f == '\0' | (local_1e != '\0') << 1 |
               (local_1d == '\0') << 2 | (local_1c != '\0') << 3 | (local_1b != '\0') << 4 |
               (local_1a != '\0') << 5 | (local_19 != '\0') << 6;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
