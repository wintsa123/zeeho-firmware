// 功能：ClientTrack：设置 Callback。
// 名称：setCallback
// 地址：0x27a6c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::setCallback(audio::SPAudioTrackCallback*) */

undefined4 __thiscall ClientTrack::setCallback(ClientTrack *this,SPAudioTrackCallback *param_1)

{
  pthread_mutex_t *__mutex;

  __mutex = *(pthread_mutex_t **)(this + 0x4c);
  pthread_mutex_lock(__mutex);
  *(SPAudioTrackCallback **)(this + 0x74) = param_1;
  pthread_mutex_unlock(__mutex);
  return 0;
}
