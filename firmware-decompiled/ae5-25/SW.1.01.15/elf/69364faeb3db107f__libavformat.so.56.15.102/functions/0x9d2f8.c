// 功能：实现 av_demuxer_open：初始化、分配或创建对象并建立所需关联；调用 av_match_list、avio_seek、av_log，使用字符串 "Format not on whitelist "，根据条件分支处理，读写参数对象字段。
// 名称：av_demuxer_open
// 地址：0x9d2f8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int av_demuxer_open(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;

  if ((*(int *)(param_1 + 0x4f0) == 0) ||
     (iVar1 = av_match_list(**(undefined4 **)(param_1 + 4),*(int *)(param_1 + 0x4f0),0x2c),
     0 < iVar1)) {
    pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x2c);
    if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(param_1), -1 < iVar1)) {
      if (*(int *)(param_1 + 0x10) != 0) {
        if (*(int *)(param_1 + 0x500) == 0 && *(int *)(param_1 + 0x504) == 0) {
          uVar3 = avio_seek();
          *(undefined8 *)(param_1 + 0x500) = uVar3;
          return 0;
        }
      }
      iVar1 = 0;
    }
  }
  else {
    av_log(param_1,0x10,"Format not on whitelist\n");
    iVar1 = -0x16;
  }
  return iVar1;
}
